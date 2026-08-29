#include "esp32c6_core.h"
#include "esp_system.h"
#include "esp_log.h"

static const char *TAG = "ESP32C6_CORE";

/**
 * @brief Initialize ESP32-C6 core systems
 */
int esp32c6_core_init(void) {
    ESP_LOGI(TAG, "Initializing ESP32-C6 core systems");
    
    // System initialization is handled by ESP-IDF
    ESP_LOGI(TAG, "ESP32-C6 Core initialized successfully");
    
    return 0; // ESP_OK
}

/**
 * @brief Get milliseconds since startup
 */
uint64_t esp32c6_get_millis(void) {
    return esp_timer_get_time() / 1000ULL;
}

/**
 * @brief Reset the device
 */
void esp32c6_reset(void) {
    ESP_LOGI(TAG, "Resetting ESP32-C6...");
    esp_restart();
}

/**
 * @brief Get reset reason
 */
uint32_t esp32c6_get_reset_reason(void) {
    esp_reset_reason_t reason = esp_reset_reason();
    return (uint32_t)reason;
}
