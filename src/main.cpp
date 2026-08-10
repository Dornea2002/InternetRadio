#include <Arduino.h>
#include <WiFi.h>
#include "Audio_nopsram.h"

// ===============================
// WiFi
// ===============================

const char* WIFI_SSID = "P3-Guests";
const char* WIFI_PASSWORD = "Welcome@P3";

// ===============================
// I2S pins
// ===============================

#define I2S_DOUT 25
#define I2S_BCLK 26
#define I2S_LRC 27

// ===============================
// Audio
// ===============================

Audio audio;

void setup()
{
    Serial.begin(115200);
    delay(1000);

    Serial.println();
    Serial.println("==============================");
    Serial.println("ESP32 RVE Radio");
    Serial.println("==============================");

    // PSRAM check
    Serial.printf(
        "PSRAM size: %u bytes\n",
        ESP.getPsramSize()
    );

    // ===============================
    // WiFi
    // ===============================

    WiFi.mode(WIFI_STA);
    WiFi.begin(WIFI_SSID, WIFI_PASSWORD);

    Serial.print("Connecting to WiFi");

    while (WiFi.status() != WL_CONNECTED)
    {
        delay(500);
        Serial.print(".");
    }

    Serial.println();
    Serial.println("WiFi connected!");

    Serial.print("IP address: ");
    Serial.println(WiFi.localIP());

    // ===============================
    // I2S
    // ===============================

    Serial.println("Configuring I2S...");

    audio.setPinout(
        I2S_BCLK,
        I2S_LRC,
        I2S_DOUT
    );

    audio.setVolume(8);

    // ===============================
    // Radio
    // ===============================

    Serial.println("Connecting to Radio Vocea Evangheliei...");

    audio.connecttohost(
        "https://cj.rve.ro/rvecj.mp3"
    );
}

void loop()
{
    audio.loop();

    delay(1);
}