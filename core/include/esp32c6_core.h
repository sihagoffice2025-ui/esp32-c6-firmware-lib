#ifndef ESP32C6_CORE_H
#define ESP32C6_CORE_H

#include <stdint.h>
#include <stdbool.h>

#ifdef __cplusplus
extern "C" {
#endif

/**
 * @brief ESP32-C6 Core Module
 * 
 * Provides core system functionality including:
 * - System initialization
 * - Clock management
 * - Power management
 * - GPIO abstraction
 * - Timer management
 * - Interrupt handling
 */

/* System clock frequencies */
#define ESP32C6_CPU_FREQ_80M    80
#define ESP32C6_CPU_FREQ_160M   160
#define ESP32C6_CPU_FREQ_240M   240

/* GPIO definitions */
#define ESP32C6_GPIO_NUM 22
#define ESP32C6_GPIO_MIN 0
#define ESP32C6_GPIO_MAX 21

/* Timer definitions */
#define ESP32C6_TIMER_GROUP_NUM 2
#define ESP32C6_TIMER_NUM_PER_GROUP 2

/**
 * @brief Initialize ESP32-C6 core systems
 * @return ESP_OK on success, error code otherwise
 */
int esp32c6_core_init(void);

/**
 * @brief Set CPU frequency
 * @param freq_mhz Frequency in MHz (80, 160, or 240)
 * @return ESP_OK on success, error code otherwise
 */
int esp32c6_set_cpu_freq(uint32_t freq_mhz);

/**
 * @brief Get current CPU frequency
 * @return Current frequency in MHz
 */
uint32_t esp32c6_get_cpu_freq(void);

/**
 * @brief Enter sleep mode
 * @param sleep_ms Duration in milliseconds
 */
void esp32c6_sleep_ms(uint32_t sleep_ms);

/**
 * @brief Get milliseconds since startup
 * @return Milliseconds elapsed
 */
uint64_t esp32c6_get_millis(void);

/**
 * @brief Reset the device
 */
void esp32c6_reset(void);

/**
 * @brief Get reset reason
 * @return Reset reason code
 */
uint32_t esp32c6_get_reset_reason(void);

#ifdef __cplusplus
}
#endif

#endif /* ESP32C6_CORE_H */
