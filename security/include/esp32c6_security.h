#ifndef ESP32C6_SECURITY_H
#define ESP32C6_SECURITY_H

#include <stdint.h>
#include <stdbool.h>

#ifdef __cplusplus
extern "C" {
#endif

/**
 * @brief ESP32-C6 Security Module
 * 
 * Provides security features:
 * - Cryptographic operations
 * - TLS/SSL support
 * - Secure boot
 * - Certificate management
 */

/* Hash algorithm types */
typedef enum {
    HASH_SHA256,
    HASH_SHA384,
    HASH_SHA512,
} hash_algorithm_t;

/**
 * @brief Initialize security subsystem
 * @return 0 on success
 */
int esp32c6_security_init(void);

/**
 * @brief Compute SHA256 hash
 * @param data Input data
 * @param len Data length
 * @param digest Output hash (32 bytes for SHA256)
 * @return 0 on success
 */
int esp32c6_sha256(const uint8_t *data, size_t len, uint8_t *digest);

/**
 * @brief Get device certificate
 * @param cert_data Buffer for certificate
 * @param cert_len Certificate length
 * @return 0 on success
 */
int esp32c6_get_device_cert(uint8_t *cert_data, size_t *cert_len);

/**
 * @brief Check secure boot status
 * @return true if secure boot is enabled
 */
bool esp32c6_is_secure_boot_enabled(void);

/**
 * @brief Get device ID
 * @param id Buffer for device ID (16 bytes)
 * @return 0 on success
 */
int esp32c6_get_device_id(uint8_t *id);

#ifdef __cplusplus
}
#endif

#endif /* ESP32C6_SECURITY_H */
