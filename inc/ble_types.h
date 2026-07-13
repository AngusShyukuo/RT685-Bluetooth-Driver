/*
 * RT685 Bluetooth Driver Library
 * Type definitions and structures
 * 
 * Copyright (c) 2026 AngusShyukuo
 * Licensed under MIT License
 */

#ifndef BLE_TYPES_H
#define BLE_TYPES_H

#include <stdint.h>
#include <stdbool.h>
#include "ble_status.h"

#ifdef __cplusplus
extern "C" {
#endif

/* ===== Device Types ===== */

typedef enum {
    BLE_ROLE_PERIPHERAL = 0x00,  /**< BLE Peripheral (slave) */
    BLE_ROLE_CENTRAL = 0x01,     /**< BLE Central (master) */
    BLE_ROLE_BROADCASTER = 0x02  /**< BLE Broadcaster */
} ble_role_t;

typedef enum {
    BLE_ADDR_TYPE_PUBLIC = 0x00,   /**< Public address */
    BLE_ADDR_TYPE_RANDOM = 0x01    /**< Random address */
} ble_addr_type_t;

typedef struct {
    uint8_t addr[6];        /**< 6-byte BD address */
    ble_addr_type_t type;   /**< Address type */
} ble_addr_t;

/* ===== Advertising Types ===== */

typedef enum {
    BLE_ADV_TYPE_ADV_IND = 0x00,           /**< Connectable undirected advertising */
    BLE_ADV_TYPE_ADV_DIRECT_IND = 0x01,   /**< Connectable directed advertising */
    BLE_ADV_TYPE_ADV_SCAN_IND = 0x02,     /**< Scannable undirected advertising */
    BLE_ADV_TYPE_ADV_NONCONN_IND = 0x03,  /**< Non-connectable undirected advertising */
    BLE_ADV_TYPE_SCAN_RSP = 0x04           /**< Scan response */
} ble_adv_type_t;

typedef struct {
    ble_adv_type_t adv_type;         /**< Advertisement type */
    uint16_t adv_interval_min;       /**< Minimum advertising interval */
    uint16_t adv_interval_max;       /**< Maximum advertising interval */
    ble_addr_type_t addr_type;       /**< Own address type */
    uint8_t adv_data[31];            /**< Advertisement data */
    uint8_t adv_data_len;            /**< Advertisement data length */
    uint8_t scan_rsp_data[31];       /**< Scan response data */
    uint8_t scan_rsp_data_len;       /**< Scan response data length */
} ble_adv_config_t;

/* ===== GATT Types ===== */

typedef enum {
    BLE_GATT_PERM_READ = 0x01,              /**< Read permission */
    BLE_GATT_PERM_WRITE = 0x02,             /**< Write permission */
    BLE_GATT_PERM_READ_ENCRYPTED = 0x04,   /**< Read with encryption */
    BLE_GATT_PERM_WRITE_ENCRYPTED = 0x08   /**< Write with encryption */
} ble_gatt_permission_t;

typedef enum {
    BLE_GATT_PROP_BROADCAST = 0x01,        /**< Broadcast property */
    BLE_GATT_PROP_READ = 0x02,             /**< Read property */
    BLE_GATT_PROP_WRITE_WITHOUT_RSP = 0x04,/**< Write without response */
    BLE_GATT_PROP_WRITE = 0x08,            /**< Write property */
    BLE_GATT_PROP_NOTIFY = 0x10,           /**< Notify property */
    BLE_GATT_PROP_INDICATE = 0x20,         /**< Indicate property */
    BLE_GATT_PROP_WRITE_SIGNED = 0x40,     /**< Write signed property */
    BLE_GATT_PROP_EXTENDED = 0x80          /**< Extended property */
} ble_gatt_property_t;

typedef struct {
    uint16_t uuid;                           /**< 16-bit UUID */
} ble_uuid_t;

typedef struct {
    ble_uuid_t uuid;                        /**< Service UUID */
    uint16_t handle;                        /**< Service handle */
    uint16_t end_handle;                    /**< Service end handle */
} ble_service_t;

typedef struct {
    ble_uuid_t uuid;                        /**< Characteristic UUID */
    uint16_t handle;                        /**< Characteristic handle */
    uint8_t properties;                     /**< Characteristic properties */
    uint8_t permissions;                    /**< Characteristic permissions */
    uint16_t value_len;                     /**< Maximum value length */
    uint8_t *value;                         /**< Pointer to value buffer */
} ble_characteristic_t;

/* ===== Connection Types ===== */

typedef struct {
    uint16_t conn_handle;                   /**< Connection handle */
    ble_addr_t peer_addr;                   /**< Peer address */
    uint16_t conn_interval;                 /**< Connection interval */
    uint16_t conn_latency;                  /**< Connection latency */
    uint16_t supervision_timeout;           /**< Supervision timeout */
    bool is_encrypted;                      /**< Encryption status */
} ble_connection_info_t;

/* ===== Event Types ===== */

typedef enum {
    BLE_EVENT_INITIALIZED = 0x00,           /**< BLE initialized */
    BLE_EVENT_ADV_STARTED = 0x01,           /**< Advertising started */
    BLE_EVENT_ADV_STOPPED = 0x02,           /**< Advertising stopped */
    BLE_EVENT_CONNECTED = 0x03,             /**< Device connected */
    BLE_EVENT_DISCONNECTED = 0x04,          /**< Device disconnected */
    BLE_EVENT_GATT_READ = 0x05,             /**< GATT read request */
    BLE_EVENT_GATT_WRITE = 0x06,            /**< GATT write request */
    BLE_EVENT_GATT_NOTIFY = 0x07,           /**< GATT notify/indicate */
    BLE_EVENT_ERROR = 0xFF                  /**< Error event */
} ble_event_type_t;

typedef struct {
    ble_event_type_t type;                  /**< Event type */
    uint16_t conn_handle;                   /**< Connection handle (if applicable) */
    uint16_t char_handle;                   /**< Characteristic handle (if applicable) */
    uint8_t *data;                          /**< Event data */
    uint16_t data_len;                      /**< Event data length */
    ble_status_t status;                    /**< Event status */
} ble_event_t;

/* ===== Device Structure ===== */

typedef struct {
    ble_role_t role;                        /**< BLE role */
    bool is_initialized;                    /**< Initialization status */
    bool is_advertising;                    /**< Advertising status */
    ble_addr_t own_addr;                    /**< Own address */
    void *event_queue;                      /**< Event queue handle (FreeRTOS) */
    void *task_handle;                      /**< Task handle (FreeRTOS) */
    ble_adv_config_t adv_config;           /**< Current advertising config */
    ble_connection_info_t *connections;    /**< Array of connections */
    uint8_t max_connections;                /**< Maximum concurrent connections */
    uint8_t active_connections;             /**< Current active connections */
    void *context;                          /**< Private context for HAL */
} ble_device_t;

#ifdef __cplusplus
}
#endif

#endif /* BLE_TYPES_H */
