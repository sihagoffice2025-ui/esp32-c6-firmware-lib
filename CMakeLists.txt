cmake_minimum_required(VERSION 3.16)

project(esp32_c6_firmware_lib)

# Set ESP-IDF version
set(ESP_IDF_VERSION "v5.4.1")

# Target chip
set(IDF_TARGET "esp32c6")

# Add main library components
add_subdirectory(core)
add_subdirectory(drivers)
add_subdirectory(networking)
add_subdirectory(security)
add_subdirectory(storage)

# Export library targets
set(ESP32_C6_LIBS
    esp32c6_core
    esp32c6_drivers
    esp32c6_networking
    esp32c6_security
    esp32c6_storage
    CACHE INTERNAL "ESP32-C6 Library targets"
)
