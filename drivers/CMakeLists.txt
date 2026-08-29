idf_component_register(
    SRCS
        uart/uart_driver.c
        spi/spi_driver.c
        i2c/i2c_driver.c
        gpio/gpio_driver.c
        adc/adc_driver.c
    INCLUDE_DIRS
        include
        uart/include
        spi/include
        i2c/include
        gpio/include
        adc/include
    REQUIRES
        driver
        esp_driver_uart
        esp_driver_spi
        esp_driver_i2c
        esp_driver_gpio
        esp_driver_adc
)

target_include_directories(${COMPONENT_LIB} PUBLIC include)
