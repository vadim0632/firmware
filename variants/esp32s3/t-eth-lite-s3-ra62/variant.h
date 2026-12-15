#pragma once

#include <SPI.h>
#include <ETHClass2.h>

#define BUTTON_PIN 0
#define BUTTON_NEED_PULLUP

#define I2C_SDA 19
#define I2C_SCL 20

// === Ethernet W5500 для ESP32-S3 (T-ETH-Lite) ===
#define HAS_ETHERNET 1
#define USE_WS5500
#define ETH_SCLK_PIN 10
#define ETH_MISO_PIN 11
#define ETH_MOSI_PIN 12
#define ETH_CS_PIN 9
#define ETH_INT_PIN 13
#define ETH_RST_PIN 14

// === LoRa Heltec HT-RA62 (SX1262) ===
#define USE_SX1262

#define LORA_SCK 18
#define LORA_MISO 17
#define LORA_MOSI 16
#define LORA_CS 15

#define SX126X_CS LORA_CS
#define SX126X_DIO1 7
#define SX126X_BUSY 6
#define SX126X_RESET 5

#define SX126X_DIO2_AS_RF_SWITCH
#define SX126X_DIO3_TCXO_VOLTAGE 1.8

