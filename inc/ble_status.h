/*
 * RT685 Bluetooth Driver Library
 * Status codes and error definitions
 * 
 * Copyright (c) 2026 AngusShyukuo
 * Licensed under MIT License
 */

#ifndef BLE_STATUS_H
#define BLE_STATUS_H

#ifdef __cplusplus
extern "C" {
#endif

/**
 * @defgroup BLE_STATUS Status Codes
 * @{
 */

typedef enum {
    BLE_SUCCESS = 0x00,                    /**< Operation successful */
    BLE_ERROR_INVALID_PARAM = 0x01,        /**< Invalid parameter */
    BLE_ERROR_NOT_INITIALIZED = 0x02,      /**< BLE not initialized */
    BLE_ERROR_ALREADY_INITIALIZED = 0x03,  /**< BLE already initialized */
    BLE_ERROR_NO_MEMORY = 0x04,            /**< Out of memory */
    BLE_ERROR_NOT_SUPPORTED = 0x05,        /**< Operation not supported */
    BLE_ERROR_DEVICE_BUSY = 0x06,          /**< Device busy */
    BLE_ERROR_NOT_CONNECTED = 0x07,        /**< Device not connected */
    BLE_ERROR_GATT_ERROR = 0x08,           /**< GATT operation failed */
    BLE_ERROR_ADVERTISING = 0x09,          /**< Advertising error */
    BLE_ERROR_TIMEOUT = 0x0A,              /**< Operation timeout */
    BLE_ERROR_INVALID_HANDLE = 0x0B,       /**< Invalid handle */
    BLE_ERROR_NO_CHARACTERISTIC = 0x0C,    /**< Characteristic not found */
    BLE_ERROR_NO_SERVICE = 0x0D,           /**< Service not found */
    BLE_ERROR_QUEUE_FULL = 0x0E,           /**< Event queue full */
    BLE_ERROR_UNKNOWN = 0xFF               /**< Unknown error */
} ble_status_t;

/**
 * @}
 */

#ifdef __cplusplus
}
#endif

#endif /* BLE_STATUS_H */
