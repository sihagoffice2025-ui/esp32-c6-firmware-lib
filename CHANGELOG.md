# Changelog

All notable changes to this project will be documented in this file.

The format is based on [Keep a Changelog](https://keepachangelog.com/en/1.0.0/),
and this project adheres to [Semantic Versioning](https://semver.org/spec/v2.0.0.html).

## [1.0.0] - 2026-08-29

### Added
- Initial release of ESP32-C6 Firmware Library
- Core system components (system initialization, clock, power management)
- Hardware Abstraction Layer (GPIO, timers, interrupts, DMA)
- Device drivers (UART, SPI, I2C, GPIO, ADC)
- Networking support (WiFi 6, Bluetooth 5.3)
- Security module (cryptography, TLS/SSL, secure boot)
- Storage solutions (SPI Flash, NVS, SPIFFS)
- Example applications (LED blink, UART echo, WiFi connection, BLE advertising)
- Comprehensive API documentation
- Build configuration for CMake
- Support for ESP-IDF v5.4.1

### Features
- 32-bit RISC-V architecture support
- Up to 320 KB SRAM
- 4 MB internal + 16 MB external flash support
- 22 GPIO pins
- Multiple communication interfaces (SPI, I2C, I3C, UART, USB)
- Advanced peripherals (ADC, DAC, PWM, timers)
- Secure boot and cryptographic acceleration
- Low-power modes and sleep capabilities

### Documentation
- Getting Started guide
- API reference documentation
- Configuration examples
- Troubleshooting guide

---

## Roadmap

### Planned for v1.1.0
- [ ] Enhanced power management modes
- [ ] Thread support
- [ ] Matter/smart home integration
- [ ] Advanced sensor drivers
- [ ] OTA firmware update mechanism
- [ ] Performance benchmarking utilities

### Planned for v2.0.0
- [ ] Full matter stack integration
- [ ] Advanced WiFi features (WPA3-Enterprise)
- [ ] Enhanced BLE mesh support
- [ ] Real-time operating system enhancements
- [ ] Advanced debugging tools

---

## Known Issues

None reported at this time.

## Getting Help

- **Issues**: [GitHub Issues](https://github.com/sihagoffice2025-ui/esp32-c6-firmware-lib/issues)
- **Documentation**: Check the `docs/` directory
- **ESP-IDF Support**: [Official ESP-IDF Documentation](https://docs.espressif.com/projects/esp-idf/)
