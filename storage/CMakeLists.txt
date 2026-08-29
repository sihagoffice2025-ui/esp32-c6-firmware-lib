idf_component_register(
    SRCS
        flash/flash_driver.c
        nvs/nvs_manager.c
        spiffs/spiffs_manager.c
    INCLUDE_DIRS
        include
        flash/include
        nvs/include
        spiffs/include
    REQUIRES
        spi_flash
        nvs_flash
        spiffs
)

target_include_directories(${COMPONENT_LIB} PUBLIC include)
