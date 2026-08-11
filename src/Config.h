#pragma once

// =====================================================
// OLED
// =====================================================

#define OLED_SDA 21
#define OLED_SCL 22
#define OLED_ADDRESS 0x3C

#define OLED_WIDTH 128
#define OLED_HEIGHT 64

// =====================================================
// MAX98357A / I2S
// =====================================================

#define I2S_DOUT 25
#define I2S_BCLK 26
#define I2S_LRC 27

// =====================================================
// Audio
// =====================================================
#define VOLUME_POT_PIN 34

#define MIN_VOLUME 0
#define MAX_VOLUME 21

#define DEFAULT_VOLUME 8

// =====================================================
// WiFi
// =====================================================

#define WIFI_AP_NAME "InternetRadio-WiFi-Setup"

// =====================================================
// Storage
// =====================================================

#define STATIONS_FILE "/stations.json"