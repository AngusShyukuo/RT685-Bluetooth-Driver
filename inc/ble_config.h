/*
 * RT685 Bluetooth Driver Library
 * Configuration macros
 * 
 * Copyright (c) 2026 AngusShyukuo
 * Licensed under MIT License
 */

#ifndef BLE_CONFIG_H
#define BLE_CONFIG_H

#ifdef __cplusplus
extern "C" {
#endif

/* ===== Device Configuration ===== */

/** Maximum number of simultaneous BLE connections */
#define BLE_MAX_CONNECTIONS          4

/** Maximum number of GATT services */
#define BLE_MAX_SERVICES             10

/** Maximum number of GATT characteristics per service */
#define BLE_MAX_CHARACTERISTICS      20

/** Maximum GATT characteristic value length (bytes) */
#define BLE_MAX_CHAR_VALUE_LEN       256

/* ===== FreeRTOS Configuration ===== */

/** BLE task stack size (bytes) */
#define BLE_TASK_STACK_SIZE          (4096)

/** BLE task priority (0 = lowest, configMAX_PRIORITIES-1 = highest) */
#define BLE_TASK_PRIORITY            (tskIDLE_PRIORITY + 2)

/** Event queue maximum size */
#define BLE_EVENT_QUEUE_SIZE         16

/** Event queue wait timeout (ms) */
#define BLE_EVENT_QUEUE_TIMEOUT_MS   portMAX_DELAY

/* ===== Advertising Configuration ===== */

/** Default advertising interval minimum (in units of 0.625 ms) */
#define BLE_ADV_INTERVAL_MIN         0x0020  /* 20 ms */

/** Default advertising interval maximum (in units of 0.625 ms) */
#define BLE_ADV_INTERVAL_MAX         0x0030  /* 30 ms */

/** Default advertising type */
#define BLE_ADV_TYPE_DEFAULT         BLE_ADV_TYPE_ADV_IND

/** Default address type */
#define BLE_ADDR_TYPE_DEFAULT        BLE_ADDR_TYPE_PUBLIC

/* ===== Connection Configuration ===== */

/** Default connection interval minimum (in units of 1.25 ms) */
#define BLE_CONN_INTERVAL_MIN        0x0018  /* 30 ms */

/** Default connection interval maximum (in units of 1.25 ms) */
#define BLE_CONN_INTERVAL_MAX        0x0028  /* 50 ms */

/** Default connection latency */
#define BLE_CONN_LATENCY             0x0000

/** Default supervision timeout (in units of 10 ms) */
#define BLE_CONN_SUPERVISION_TIMEOUT 0x0258  /* 6 seconds */

/* ===== Debug Configuration ===== */

/** Enable debug logging (1 = enabled, 0 = disabled) */
#define BLE_DEBUG_ENABLE             1

/** Debug log level (0 = error, 1 = warning, 2 = info, 3 = debug) */
#define BLE_DEBUG_LEVEL              2

/** Enable verbose event logging */
#define BLE_DEBUG_EVENTS             1

/** Enable GATT operation logging */
#define BLE_DEBUG_GATT               1

/* ===== Memory Configuration ===== */

/** Enable static memory allocation (recommended for embedded) */
#define BLE_STATIC_MEMORY            1

/** Static buffer size for internal allocations (bytes) */
#define BLE_STATIC_BUFFER_SIZE       (8192)

/* ===== Feature Configuration ===== */

/** Enable BLE encryption support */
#define BLE_ENCRYPTION_ENABLED       1

/** Enable GATT notify/indicate support */
#define BLE_GATT_NOTIFY_ENABLED      1

/** Enable multiple connections */
#define BLE_MULTIPLE_CONNECTIONS     1

#ifdef __cplusplus
}
#endif

#endif /* BLE_CONFIG_H */
