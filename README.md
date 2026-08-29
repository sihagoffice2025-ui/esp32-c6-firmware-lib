# ESP32-C6 Firmware Library

A comprehensive firmware library for the ESP32-C6 microcontroller, based on **ESP-IDF v5.4.1**.

## Overview

This library provides a modular, production-ready firmware development framework for ESP32-C6 applications. It includes hardware abstraction layers, device drivers, networking stacks, and utility functions.

### Supported Features

- **Architecture**: RISC-V (32-bit)
- **Wireless**: WiFi 6 (802.11ax), Bluetooth 5.3, Thread, ZigBee, Matter
- **Security**: Hardware security accelerators, TLS/SSL, secure boot
- **Memory**: Up to 320KB SRAM, 16MB external flash support
- **Peripherals**: SPI, I2C, I3C, UART, USB, GPIO, ADC, DAC, PWM, Timers

## Directory Structure

```
esp32-c6-firmware-lib/
├── core/                  # Core system components
├── drivers/              # Hardware drivers
├── networking/           # WiFi, BLE, networking stack
├── security/             # Security and encryption
├── storage/              # Flash, NVS, SPIFFS
├── examples/             # Example applications
├── tools/                # Build scripts and utilities
├── docs/                 # Documentation
└── CMakeLists.txt        # Build configuration
```

## Quick Start

### Prerequisites

- ESP-IDF v5.4.1 or compatible version
- ESP32-C6 development board
- RISC-V GCC toolchain

### Installation

```bash
# Clone the library
git clone https://github.com/sihagoffice2025-ui/esp32-c6-firmware-lib.git
cd esp32-c6-firmware-lib

# Initialize ESP-IDF environment
source $IDF_PATH/export.sh

# Build an example
cd examples/basic_blink
idf.py set-target esp32c6
idf.py build
idf.py -p /dev/ttyUSB0 flash monitor
```

## Core Components

### System (core/system/)
- System initialization and startup
- Clock management
- Reset handling
- Power management

### Hardware Abstraction Layer (core/hal/)
- GPIO abstraction
- Timer management
- Interrupt handling
- DMA support

### Drivers (drivers/)
- UART communications
- SPI/I2C interfaces
- Sensor interfaces
- LED/PWM control

### Networking (networking/)
- WiFi 6 stack
- Bluetooth 5.3 support
- Network utilities
- DNS and DHCP

### Security (security/)
- TLS/SSL implementation
- Cryptographic functions
- Secure boot support
- Certificate management

### Storage (storage/)
- SPI Flash driver
- NVS (Non-Volatile Storage)
- SPIFFS filesystem
- Wear leveling

## API Documentation

Detailed API documentation is available in the `docs/` directory:

- [System API](docs/api/system.md)
- [Driver API](docs/api/drivers.md)
- [Networking API](docs/api/networking.md)
- [Security API](docs/api/security.md)
- [Storage API](docs/api/storage.md)

## Build Configuration

Configure your build using:

```bash
idf.py menuconfig
```

Key configuration sections:

- **Component config** → System settings
- **Hardware config** → Peripheral settings
- **Networking** → WiFi and BLE options
- **Storage** → Flash and NVS configuration

## Examples

The `examples/` directory contains ready-to-use applications:

- `basic_blink` - LED blinking example
- `uart_echo` - UART communication demo
- `wifi_connect` - WiFi connection example
- `ble_advertise` - Bluetooth advertising
- `sensor_read` - Sensor data acquisition
- `https_client` - Secure HTTP communication

## Performance Characteristics

| Metric | Value |
|--------|-------|
| CPU Clock | 160 MHz (max) |
| SRAM | 320 KB |
| Flash | 4 MB internal, 16 MB external |
| Power Consumption (active) | ~80-100 mA |
| Power Consumption (sleep) | < 10 µA |
| ADC Resolution | 12-bit |
| GPIO Count | 22 |

## Contributing

Contributions are welcome! Please follow these guidelines:

1. Fork the repository
2. Create a feature branch (`git checkout -b feature/amazing-feature`)
3. Commit your changes (`git commit -m 'Add amazing feature'`)
4. Push to the branch (`git push origin feature/amazing-feature`)
5. Open a Pull Request

## License

This project is licensed under the Apache License 2.0 - see the [LICENSE](LICENSE) file for details.

## Support

For questions and support:

- **Issues**: [GitHub Issues](https://github.com/sihagoffice2025-ui/esp32-c6-firmware-lib/issues)
- **Documentation**: Check the `docs/` directory
- **ESP-IDF**: [Official ESP-IDF Documentation](https://docs.espressif.com/projects/esp-idf/)

## Acknowledgments

Built on top of the excellent [ESP-IDF](https://github.com/espressif/esp-idf) framework by Espressif Systems.

---

**Version**: 1.0.0  
**Based on**: ESP-IDF v5.4.1  
**Target**: ESP32-C6  
**Last Updated**: 2026-08-29
