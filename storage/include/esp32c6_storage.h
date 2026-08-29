#ifndef ESP32C6_STORAGE_H
#define ESP32C6_STORAGE_H

#include <stdint.h>
#include <stdbool.h>

#ifdef __cplusplus
extern "C" {
#endif

/**
 * @brief ESP32-C6 Storage Module
 * 
 * Provides storage solutions:
 * - SPI Flash driver
 * - Non-Volatile Storage (NVS)
 * - SPIFFS filesystem
 * - Wear leveling
 */

/* Flash definitions */
#define ESP32C6_FLASH_SIZE 0x400000  // 4MB
#define ESP32C6_FLASH_SECTOR_SIZE 0x1000  // 4KB

/* NVS definitions */
#define ESP32C6_NVS_NAMESPACE_LEN 16
#define ESP32C6_NVS_KEY_LEN 16

/**
 * @brief Initialize storage subsystem
 * @return 0 on success
 */
int esp32c6_storage_init(void);

/**
 * @brief Initialize NVS flash
 * @return 0 on success
 */
int esp32c6_nvs_init(void);

/**
 * @brief Read value from NVS
 * @param namespace Namespace name
 * @param key Key name
 * @param value Pointer to store value
 * @return 0 on success
 */
int esp32c6_nvs_read_u32(const char *namespace, const char *key, uint32_t *value);

/**
 * @brief Write value to NVS
 * @param namespace Namespace name
 * @param key Key name
 * @param value Value to write
 * @return 0 on success
 */
int esp32c6_nvs_write_u32(const char *namespace, const char *key, uint32_t value);

/**
 * @brief Read string from NVS
 * @param namespace Namespace name
 * @param key Key name
 * @param value Buffer for string
 * @param len Buffer length
 * @return 0 on success
 */
int esp32c6_nvs_read_string(const char *namespace, const char *key, char *value, size_t len);

/**
 * @brief Write string to NVS
 * @param namespace Namespace name
 * @param key Key name
 * @param value String value
 * @return 0 on success
 */
int esp32c6_nvs_write_string(const char *namespace, const char *key, const char *value);

/**
 * @brief Initialize SPIFFS filesystem
 * @return 0 on success
 */
int esp32c6_spiffs_init(void);

/**
 * @brief Get SPIFFS free space
 * @return Free space in bytes
 */
size_t esp32c6_spiffs_get_free_space(void);

#ifdef __cplusplus
}
#endif

#endif /* ESP32C6_STORAGE_H */
