# RT685 Bluetooth Driver Library

**A comprehensive BLE (Bluetooth Low Energy) driver library for NXP RT685 MCU with FreeRTOS**

## Overview

This library provides a clean, well-organized HAL layer for Bluetooth Low Energy (BLE) communication on the NXP RT685 microcontroller with FreeRTOS. Designed specifically for BLE Peripheral mode to communicate with BM832 (nRF52832-based) modules and other BLE devices.

### Key Features

- ✅ **BLE Peripheral Mode** - Configure RT685 as a BLE slave device
- ✅ **FreeRTOS Integration** - Thread-safe, RTOS-aware implementation
- ✅ **Clean HAL Layer** - Easy-to-use API abstractions
- ✅ **GATT Support** - Service and Characteristic management
- ✅ **Advertising** - Configurable BLE advertisement parameters
- ✅ **Connection Management** - Multiple device connection handling
- ✅ **Well Documented** - Comprehensive API documentation
- ✅ **Example Code** - Working examples for common use cases
- ✅ **Unit Tests** - Built-in test framework

## Quick Start

```c
#include "ble_api.h"

// Initialize BLE device
ble_device_t ble_device;
ble_device_init(&ble_device, BLE_ROLE_PERIPHERAL);

// Configure and start advertising
ble_adv_config_t adv_config = {
    .adv_type = BLE_ADV_TYPE_ADV_IND,
    .adv_interval_min = 0x0020,
    .adv_interval_max = 0x0030,
    .addr_type = BLE_ADDR_TYPE_PUBLIC
};
ble_set_advertising_config(&ble_device, &adv_config);
ble_start_advertising(&ble_device);
```

## Documentation

See [docs/](docs/) for:
- [API Reference](docs/API.md)
- [Usage Guide](docs/USAGE.md)
- [Integration Guide](docs/INTEGRATION.md)

## License

MIT License - See [LICENSE](LICENSE)
