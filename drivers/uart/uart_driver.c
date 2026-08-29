#include "esp32c6_drivers.h"
#include "driver/uart.h"
#include "esp_log.h"

static const char *TAG = "UART_DRIVER";

/**
 * @brief Initialize UART driver
 */
int esp32c6_uart_init(int uart_num, uint32_t baud_rate) {
    uart_config_t uart_config = {
        .baud_rate = baud_rate,
        .data_bits = UART_DATA_8_BITS,
        .parity = UART_PARITY_DISABLE,
        .stop_bits = UART_STOP_BITS_1,
        .flow_ctrl = UART_HW_FLOWCTRL_DISABLE,
    };
    
    uart_param_config(uart_num, &uart_config);
    uart_set_pin(uart_num, UART_PIN_NO_CHANGE, UART_PIN_NO_CHANGE,
                 UART_PIN_NO_CHANGE, UART_PIN_NO_CHANGE);
    uart_driver_install(uart_num, 256, 0, 0, NULL);
    
    ESP_LOGI(TAG, "UART%d initialized at %ld baud", uart_num, baud_rate);
    return 0;
}

/**
 * @brief Write data to UART
 */
int esp32c6_uart_write(int uart_num, const uint8_t *data, size_t len) {
    return uart_write_bytes(uart_num, (const char *)data, len);
}

/**
 * @brief Read data from UART
 */
int esp32c6_uart_read(int uart_num, uint8_t *data, size_t len, uint32_t timeout_ms) {
    return uart_read_bytes(uart_num, data, len, timeout_ms / portTICK_PERIOD_MS);
}
