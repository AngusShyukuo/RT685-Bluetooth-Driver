/*
 * RT685 Bluetooth Driver Library
 * GATT-specific APIs
 * 
 * Copyright (c) 2026 AngusShyukuo
 * Licensed under MIT License
 */

#ifndef BLE_GATT_H
#define BLE_GATT_H

#include "ble_status.h"
#include "ble_types.h"

#ifdef __cplusplus
extern "C" {
#endif

/* ===== Standard UUIDs ===== */

#define BLE_UUID_GENERIC_ACCESS             0x1800
#define BLE_UUID_GENERIC_ATTRIBUTE          0x1801
#define BLE_UUID_DEVICE_INFO                0x180A
#define BLE_UUID_HEART_RATE                 0x180D
#define BLE_UUID_BATTERY_SERVICE            0x180F

/* Characteristic UUIDs */
#define BLE_UUID_DEVICE_NAME                0x2A00
#define BLE_UUID_APPEARANCE                 0x2A01
#define BLE_UUID_HEART_RATE_MEASUREMENT     0x2A37
#define BLE_UUID_BATTERY_LEVEL              0x2A19

#ifdef __cplusplus
}
#endif

#endif /* BLE_GATT_H */
