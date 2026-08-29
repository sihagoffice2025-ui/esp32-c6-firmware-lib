idf_component_register(
    SRCS
        wifi/wifi_manager.c
        ble/ble_manager.c
        http/http_client.c
    INCLUDE_DIRS
        include
        wifi/include
        ble/include
        http/include
    REQUIRES
        esp_wifi
        esp_phy
        esp_https_client
        bt
)

target_include_directories(${COMPONENT_LIB} PUBLIC include)
