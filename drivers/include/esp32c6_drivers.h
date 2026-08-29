#ifndef ESP32C6_DRIVERS_H
#define ESP32C6_DRIVERS_H

#include <stdint.h>
#include <stdbool.h>

#ifdef __cplusplus
extern "C" {
#endif

/**
 * @brief ESP32-C6 Drivers Module
 * 
 * Provides hardware drivers for:
 * - UART communication
 * - SPI interface
 * - I2C interface
 * - GPIO control
 * - ADC/DAC conversion
 */

/* UART Definitions */
#define ESP32C6_UART_NUM 3
#define ESP32C6_UART0 0
#define ESP32C6_UART1 1

/* SPI Definitions */
#define ESP32C6_SPI_NUM 2
#define ESP32C6_SPI_HOST 0

/* I2C Definitions */
#define ESP32C6_I2C_NUM 2
#define ESP32C6_I2C_SPEED_100K 100000
#define ESP32C6_I2C_SPEED_400K 400000

/* ADC Definitions */
#define ESP32C6_ADC_CHANNEL_NUM 6
#define ESP32C6_ADC_RES_12BIT 4095

/**
 * @brief Initialize all drivers
 * @return 0 on success
 */
int esp32c6_drivers_init(void);

#ifdef __cplusplus
}
#endif

#endif /* ESP32C6_DRIVERS_H */
