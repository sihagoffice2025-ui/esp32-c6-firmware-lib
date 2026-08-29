idf_component_register(
    SRCS
        system/startup.c
        system/clock.c
        system/power.c
        hal/gpio_hal.c
        hal/timer_hal.c
        hal/interrupt_hal.c
    INCLUDE_DIRS
        include
        system/include
        hal/include
    REQUIRES
        esp_system
        esp_hw_support
        hal
        soc
)

target_include_directories(${COMPONENT_LIB} PUBLIC include)
