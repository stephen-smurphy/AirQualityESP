/**
* @file wifi_service.h
* @brief Component responsible for initialising and starting the Wi-Fi and connecting to an access point
*
*/

#pragma once

#include "esp_err.h"
#include <stdbool.h>

/**
* @brief Starts Wi-Fi and waits up to 10 seconds for a connection; retries continue in the background
*
* @return esp_err_t ESP_OK if Wi-Fi started, including when the connection times out; otherwise an initialization error
*/
esp_err_t wifi_service_start(void);


/**
* @brief Helper function to check if the Wi-Fi has a valid connection to a network
*
* @return bool True if connected, False if disconnected
*/
bool wifi_is_connected(void);