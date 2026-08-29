idf_component_register(
    SRCS
        crypto/crypto_utils.c
        tls/tls_manager.c
        secure_boot/secure_boot.c
    INCLUDE_DIRS
        include
        crypto/include
        tls/include
        secure_boot/include
    REQUIRES
        mbedtls
        esp_tls
        esp_security
)

target_include_directories(${COMPONENT_LIB} PUBLIC include)
