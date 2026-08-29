# Getting Started with ESP32-C6 Firmware Library

## Prerequisites

### Hardware Requirements
- ESP32-C6 development board (e.g., ESP32-C6-DevKitC)
- USB cable for programming
- Optional: external sensors, components

### Software Requirements
- **ESP-IDF v5.4.1** or compatible
- **Python 3.7+**
- **RISC-V GCC Toolchain** (included with ESP-IDF)
- **CMake 3.16+**

## Installation Steps

### 1. Set Up ESP-IDF

```bash
# Clone ESP-IDF
git clone --branch v5.4.1 https://github.com/espressif/esp-idf.git
cd esp-idf

# Install dependencies
./install.sh

# Set up environment
source export.sh
```

### 2. Clone Firmware Library

```bash
git clone https://github.com/sihagoffice2025-ui/esp32-c6-firmware-lib.git
cd esp32-c6-firmware-lib
```

### 3. Configure Project

```bash
cd examples/basic_blink
idf.py set-target esp32c6
idf.py menuconfig
```

### 4. Build and Flash

```bash
# Build the project
idf.py build

# Flash to device
idf.py -p /dev/ttyUSB0 flash

# Monitor output
idf.py -p /dev/ttyUSB0 monitor
```

## Configuration Options

Key configuration sections in `idf.py menuconfig`:

### Serial Flasher Config
- Port: Select your USB port
- Baud rate: Usually 460800

### ESP32-C6 Specific
- CPU frequency: 160 MHz (default) or 240 MHz
- Core dump destination: UART or FLASH
- Main XTAL frequency: 40 MHz (default)

### Component Config → ESP WiFi
- Enable WiFi: Yes
- WiFi TX Power: 20 dBm (default)

### Component Config → Bluetooth
- Enable Bluetooth: Yes (if needed)
- Bluetooth controller mode: Dual mode or BLE only

## Example Projects

### 1. Basic LED Blink

```bash
cd examples/basic_blink
idf.py build && idf.py -p /dev/ttyUSB0 flash monitor
```

**Expected Output:**
```
I (1000) BLINK: LED ON
I (2000) BLINK: LED OFF
```

### 2. UART Communication

```bash
cd examples/uart_echo
idf.py build && idf.py -p /dev/ttyUSB0 flash monitor
```

Send any character via serial monitor and it will echo back.

### 3. WiFi Connection

```bash
cd examples/wifi_connect
idf.py menuconfig  # Set WiFi SSID and password
idf.py build && idf.py -p /dev/ttyUSB0 flash monitor
```

**Expected Output:**
```
I (5000) WIFI_MANAGER: Connecting to WiFi: YourSSID
I (10000) WIFI_MANAGER: Got IP: 192.168.1.100
```

## Troubleshooting

### Common Issues

#### 1. **Port Not Found**
```bash
# List available ports
ls /dev/tty*  # Linux/Mac
wmic logicaldisk get name  # Windows

# Set port manually
idf.py -p COM3 flash
```

#### 2. **Baud Rate Issues**
```bash
# Try different baud rate
idf.py -p /dev/ttyUSB0 -b 115200 flash
```

#### 3. **Chip Not Detected**
```bash
# Check USB connection
usb-devices | grep "Espressif"

# Try esptool directly
esptool.py -p /dev/ttyUSB0 read_mac
```

#### 4. **Build Errors**
```bash
# Clean build
idf.py fullclean
idf.py build
```

## Next Steps

1. **Explore Examples**: Check the `examples/` directory for more use cases
2. **Read Documentation**: Review `docs/` for detailed API reference
3. **Customize**: Modify examples for your application
4. **Integrate**: Use this library as a foundation for your project

## Additional Resources

- [ESP-IDF Documentation](https://docs.espressif.com/projects/esp-idf/en/v5.4.1/esp32c6/)
- [ESP32-C6 Datasheet](https://www.espressif.com/en/products/socs/esp32-c6)
- [Development Board Schematic](https://docs.espressif.com/projects/esp-dev-kits/)

## Support

For issues and questions:
- Open an [Issue](https://github.com/sihagoffice2025-ui/esp32-c6-firmware-lib/issues)
- Check existing issues and discussions
- Review ESP-IDF documentation

---

**Happy coding with ESP32-C6! 🚀**
