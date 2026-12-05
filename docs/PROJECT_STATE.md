PROJECT_STATE — Цифровая панель ВАЗ 2131 (niva-dashboard)
Обновлено: 2026-12-06. Базовый коммит: 1cd8468 (коммит синхронизации создаётся пакетом этого обновления).
Панель: BOE NV126B5M-N42, 1920x515@60, мост LT8912B, плата Olimex ESP32-P4-PC (в пути).
Закрыто
sdkconfig.defaults применён к реальному конфигу: sdkconfig перегенерирован (set-target esp32p4 + reconfigure).
partitions.csv скопирован из p4_board_demo (nvs / phy_init / factory 4M).
CONFIG_IDF_TARGET="esp32p4" закреплён в defaults.
Режим 1920x515@60 активен: EXPERIMENTAL_MODES=y, 1920x515_60HZ=y; 16MB flash, SPIRAM=y, custom partitions=y.
Сборка успешна: build/sample_project.bin = 260768 байт (06.12.2026 01:37).
Открыто
LVGL + bsp_display_start в main.c — не начато (в map только LOAD-архивы lvgl, bsp_display_start отсутствует).
Прошивка и проверка на живом экране — BLOCKED до приезда платы.
Чистка defaults от демо-мусора (PT_BTN_*, SD_TEST_*, AUDIO_TEST_*, LAN_TEST_*, USB_HOST_HUBS_*) — следующая фаза.
Хвост flash после 0x410000 не размечен (storage/OTA — позже).
Журнал решений (06.12.2026)
Старый sdkconfig (04.11, 2MB/single-app) удалён после бэкапа sdkconfig.backup-2026-12-06: ESP-IDF не применяет defaults поверх живого sdkconfig.
build/ удалён вручную: fullclean отказался из-за огрызков failed reconfigure.
Target жил только в sdkconfig/кэше и терялся при очистке → добавлен в defaults.
В defaults: base 1280x720 переведён в not set, конфликтная строка experimental удалена.
Правила
Один писатель за раз; браузерная ИИ — только читатель.
Конец сессии = обновление этого файла + коммит.
Иерархия истины: диск/git > стенограмма > отчёты ИИ.
Одно сообщение модели = одно действие; выводы сырые.