#include <Arduino.h>

#include "Config.h"
#include "Display.h"
#include "WiFiController.h"
#include "Radio.h"
#include "Controls.h"

void setup()
{
    Serial.begin(115200);
    delay(1000);

    Serial.println();
    Serial.println("==============================");
    Serial.println("ESP32 Internet Radio");
    Serial.println("==============================");

    // OLED
    initializeDisplay();

    showStarting();

    delay(1500);

    // PSRAM
    Serial.printf(
        "PSRAM size: %u bytes\n",
        ESP.getPsramSize()
    );

    // WiFi
    initializeWiFi();

    // Audio
    initializeRadio();

    // Controls
    initializeControls();

    // Radio
    connectToRadio();
}

void loop()
{
    updateRadio();

    updateControls();

    delay(1);
}