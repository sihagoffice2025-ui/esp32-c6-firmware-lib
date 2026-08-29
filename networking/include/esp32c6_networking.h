#ifndef ESP32C6_NETWORKING_H
#define ESP32C6_NETWORKING_H

#include <stdint.h>
#include <stdbool.h>

#ifdef __cplusplus
extern "C" {
#endif

/**
 * @brief ESP32-C6 Networking Module
 * 
 * Provides networking capabilities:
 * - WiFi 6 (802.11ax) connectivity
 * - Bluetooth 5.3 support
 * - Network utilities
 * - HTTPS client
 */

/* WiFi Modes */
typedef enum {
    WIFI_MODE_OFF = 0,
    WIFI_MODE_STA,      // Station mode
    WIFI_MODE_AP,       // Access Point mode
    WIFI_MODE_APSTA     // Both modes
} wifi_mode_t;

/* WiFi Security */
typedef enum {
    WIFI_AUTH_OPEN = 0,
    WIFI_AUTH_WEP,
    WIFI_AUTH_WPA_PSK,
    WIFI_AUTH_WPA2_PSK,
    WIFI_AUTH_WPA_WPA2_PSK,
    WIFI_AUTH_WPA3_PSK,
    WIFI_AUTH_WPA2_WPA3_PSK,
} wifi_security_t;

/**
 * @brief Initialize networking subsystem
 * @return 0 on success
 */
int esp32c6_networking_init(void);

/**
 * @brief Connect to WiFi network
 * @param ssid Network SSID
 * @param password Network password
 * @param security Security type
 * @return 0 on success
 */
int esp32c6_wifi_connect(const char *ssid, const char *password, wifi_security_t security);

/**
 * @brief Disconnect from WiFi
 * @return 0 on success
 */
int esp32c6_wifi_disconnect(void);

/**
 * @brief Check WiFi connection status
 * @return true if connected, false otherwise
 */
bool esp32c6_wifi_is_connected(void);

/**
 * @brief Get assigned IP address
 * @param ip_str Buffer to store IP string (recommend 16 bytes)
 * @return 0 on success
 */
int esp32c6_wifi_get_ip(char *ip_str);

/**
 * @brief Start Bluetooth
 * @return 0 on success
 */
int esp32c6_ble_init(void);

/**
 * @brief Start BLE advertising
 * @param name Device name
 * @return 0 on success
 */
int esp32c6_ble_start_advertising(const char *name);

/**
 * @brief Stop BLE advertising
 * @return 0 on success
 */
int esp32c6_ble_stop_advertising(void);

#ifdef __cplusplus
}
#endif

#endif /* ESP32C6_NETWORKING_H */
