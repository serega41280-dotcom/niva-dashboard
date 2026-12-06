#include <stdio.h>
#include "freertos/FreeRTOS.h"
#include "freertos/task.h"
#include "esp_log.h"
#include "esp_heap_caps.h"
#include "bsp/esp-bsp.h"
#include "lvgl.h"

static const char *TAG = "DASHBOARD";

void app_main(void)
{
    ESP_LOGI(TAG, "Niva Dashboard starting...");

    ESP_LOGI(TAG, "Starting display and LVGL...");
    lv_display_t *disp = bsp_display_start();
    if (disp == NULL) {
        ESP_LOGE(TAG, "bsp_display_start failed");
        return;
    }
    ESP_LOGI(TAG, "Display started, LVGL running");

    // Smoke test: простой экран с лейблом
    bsp_display_lock(0);
    lv_obj_t *label = lv_label_create(lv_screen_active());
    lv_label_set_text(label, "Niva Dashboard\n1920x515@60");
    lv_obj_center(label);
    bsp_display_unlock();

    ESP_LOGI(TAG, "Smoke test label created");

    // Лог free heap раз в 10 секунд
    int count = 0;
    while (1) {
        if (count % 10 == 0) {
            size_t free_heap = heap_caps_get_free_size(MALLOC_CAP_DEFAULT);
            ESP_LOGI(TAG, "Free heap: %u bytes", (unsigned int)free_heap);
        }
        count++;
        vTaskDelay(pdMS_TO_TICKS(1000));
    }
}