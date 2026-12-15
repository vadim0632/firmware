#pragma once

#define BUTTON_PIN 0
#define BUTTON_NEED_PULLUP

#define I2C_SDA 19
#define I2C_SCL 20

// === Родной Ethernet W5500 для ESP32-S3 (T-ETH-Lite) ===
#define HAS_ETHERNET 1
#define ETH_PHY_TYPE ETH_PHY_W5500
#define ETH_PHY_ADDR 1
#define ETH_PHY_CS 9
#define ETH_PHY_IRQ 13
#define ETH_PHY_RST 14
#define ETH_PHY_SPI_HOST SPI3_HOST
#define ETH_PHY_SPI_SCK 10
#define ETH_PHY_SPI_MISO 11
#define ETH_PHY_SPI_MOSI 12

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
