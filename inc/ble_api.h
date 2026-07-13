/*
 * RT685 Bluetooth Driver Library
 * Main API header
 * 
 * Copyright (c) 2026 AngusShyukuo
 * Licensed under MIT License
 */

#ifndef BLE_API_H
#define BLE_API_H

#include "ble_status.h"
#include "ble_types.h"
#include "ble_config.h"

#ifdef __cplusplus
extern "C" {
#endif

/* ===== Device Management ===== */

/**
 * @brief Initialize BLE device
 * @param device Pointer to BLE device structure
 * @param role Device role (peripheral, central, etc.)
 * @return BLE_SUCCESS if successful, error code otherwise
 */
ble_status_t ble_device_init(ble_device_t *device, ble_role_t role);

/**
 * @brief Deinitialize BLE device
 * @param device Pointer to BLE device structure
 * @return BLE_SUCCESS if successful, error code otherwise
 */
ble_status_t ble_device_deinit(ble_device_t *device);

/**
 * @brief Reset BLE device
 * @param device Pointer to BLE device structure
 * @return BLE_SUCCESS if successful, error code otherwise
 */
ble_status_t ble_device_reset(ble_device_t *device);

/**
 * @brief Get device address
 * @param device Pointer to BLE device structure
 * @param addr Pointer to address structure to fill
 * @return BLE_SUCCESS if successful, error code otherwise
 */
ble_status_t ble_get_device_address(ble_device_t *device, ble_addr_t *addr);

/**
 * @brief Set device name
 * @param device Pointer to BLE device structure
 * @param name Device name string
 * @param name_len Length of name string
 * @return BLE_SUCCESS if successful, error code otherwise
 */
ble_status_t ble_set_device_name(ble_device_t *device, const uint8_t *name, uint8_t name_len);

/* ===== Advertising ===== */

/**
 * @brief Set advertising configuration
 * @param device Pointer to BLE device structure
 * @param config Pointer to advertising configuration
 * @return BLE_SUCCESS if successful, error code otherwise
 */
ble_status_t ble_set_advertising_config(ble_device_t *device, const ble_adv_config_t *config);

/**
 * @brief Start advertising
 * @param device Pointer to BLE device structure
 * @return BLE_SUCCESS if successful, error code otherwise
 */
ble_status_t ble_start_advertising(ble_device_t *device);

/**
 * @brief Stop advertising
 * @param device Pointer to BLE device structure
 * @return BLE_SUCCESS if successful, error code otherwise
 */
ble_status_t ble_stop_advertising(ble_device_t *device);

/**
 * @brief Check if advertising is active
 * @param device Pointer to BLE device structure
 * @return true if advertising, false otherwise
 */
bool ble_is_advertising(ble_device_t *device);

/* ===== Connection Management ===== */

/**
 * @brief Disconnect a connection
 * @param device Pointer to BLE device structure
 * @param conn_handle Connection handle
 * @return BLE_SUCCESS if successful, error code otherwise
 */
ble_status_t ble_disconnect(ble_device_t *device, uint16_t conn_handle);

/**
 * @brief Get connection information
 * @param device Pointer to BLE device structure
 * @param conn_handle Connection handle
 * @return Pointer to connection info, NULL if not found
 */
ble_connection_info_t* ble_get_connection_info(ble_device_t *device, uint16_t conn_handle);

/**
 * @brief Get number of active connections
 * @param device Pointer to BLE device structure
 * @return Number of active connections
 */
uint8_t ble_get_active_connections(ble_device_t *device);

/* ===== GATT Operations ===== */

/**
 * @brief Add GATT service
 * @param device Pointer to BLE device structure
 * @param service Pointer to service structure
 * @return BLE_SUCCESS if successful, error code otherwise
 */
ble_status_t ble_add_service(ble_device_t *device, ble_service_t *service);

/**
 * @brief Add GATT characteristic
 * @param device Pointer to BLE device structure
 * @param service_handle Service handle
 * @param characteristic Pointer to characteristic structure
 * @return BLE_SUCCESS if successful, error code otherwise
 */
ble_status_t ble_add_characteristic(ble_device_t *device, uint16_t service_handle,
                                     ble_characteristic_t *characteristic);

/**
 * @brief Read characteristic value
 * @param device Pointer to BLE device structure
 * @param char_handle Characteristic handle
 * @param value Buffer to store value
 * @param value_len Maximum buffer length, updated with actual length
 * @return BLE_SUCCESS if successful, error code otherwise
 */
ble_status_t ble_read_characteristic(ble_device_t *device, uint16_t char_handle,
                                      uint8_t *value, uint16_t *value_len);

/**
 * @brief Write characteristic value
 * @param device Pointer to BLE device structure
 * @param char_handle Characteristic handle
 * @param value Value buffer to write
 * @param value_len Value length
 * @return BLE_SUCCESS if successful, error code otherwise
 */
ble_status_t ble_write_characteristic(ble_device_t *device, uint16_t char_handle,
                                       const uint8_t *value, uint16_t value_len);

/**
 * @brief Send GATT notification
 * @param device Pointer to BLE device structure
 * @param conn_handle Connection handle
 * @param char_handle Characteristic handle
 * @param value Value buffer to send
 * @param value_len Value length
 * @return BLE_SUCCESS if successful, error code otherwise
 */
ble_status_t ble_gatt_notify(ble_device_t *device, uint16_t conn_handle,
                             uint16_t char_handle, const uint8_t *value, uint16_t value_len);

/**
 * @brief Send GATT indication
 * @param device Pointer to BLE device structure
 * @param conn_handle Connection handle
 * @param char_handle Characteristic handle
 * @param value Value buffer to send
 * @param value_len Value length
 * @return BLE_SUCCESS if successful, error code otherwise
 */
ble_status_t ble_gatt_indicate(ble_device_t *device, uint16_t conn_handle,
                               uint16_t char_handle, const uint8_t *value, uint16_t value_len);

/* ===== Event Management ===== */

/**
 * @brief Get BLE event from queue
 * @param device Pointer to BLE device structure
 * @param event Pointer to event structure to fill
 * @param timeout_ms Timeout in milliseconds (portMAX_DELAY for infinite)
 * @return BLE_SUCCESS if event received, error code otherwise
 */
ble_status_t ble_get_event(ble_device_t *device, ble_event_t *event, uint32_t timeout_ms);

/**
 * @brief Handle BLE event (application callback)
 * @param device Pointer to BLE device structure
 * @param event Pointer to event structure
 */
void ble_handle_event(ble_device_t *device, ble_event_t *event);

/* ===== Utility Functions ===== */

/**
 * @brief Get error string from status code
 * @param status Status code
 * @return Pointer to error string
 */
const char* ble_get_status_string(ble_status_t status);

/**
 * @brief Get event type string
 * @param event_type Event type
 * @return Pointer to event type string
 */
const char* ble_get_event_type_string(ble_event_type_t event_type);

#ifdef __cplusplus
}
#endif

#endif /* BLE_API_H */
