#include <Arduino.h>

#include "Config.h"

#include "Display.h"
#include "WiFiController.h"
#include "Radio.h"
#include "Controls.h"

#include "Storage.h"

void setup()
{
    Serial.begin(115200);

    delay(1000);

    Serial.println();
    Serial.println("==============================");
    Serial.println("ESP32 Internet Radio");
    Serial.println("==============================");

    // // OLED
    // Serial.println("[MAIN] Initializing Display...");
    // initializeDisplay();

    // showStarting();

    // delay(1500);

    // Serial.println("[MAIN] Initializing Storage...");
    // initializeStorage();

    // Serial.println("[MAIN] Initializing WiFi...");
    // initializeWiFi();

    // Serial.println("[MAIN] WiFi initialization finished.");

    // Serial.println("[MAIN] Initializing Radio...");
    // initializeRadio();

    // Serial.println("[MAIN] Radio initialization finished.");

    // Serial.println("[MAIN] Initializing Controls...");
    // initializeControls();

    // Serial.println("[MAIN] Controls initialization finished.");

    // Serial.println("[MAIN] SETUP FINISHED.");

    Serial.println("[MAIN] Initializing Display...");
initializeDisplay();

Serial.println("[MAIN] Display initialized.");

showStarting();

Serial.println("[MAIN] Starting screen shown.");

delay(1500);

Serial.println("[MAIN] Initializing Storage...");
initializeStorage();

Serial.println("[MAIN] Storage initialized.");

Serial.println("[MAIN] Initializing WiFi...");
initializeWiFi();

Serial.println("[MAIN] WiFi initialization finished.");

Serial.println("[MAIN] Initializing Radio...");
initializeRadio();

Serial.println("[MAIN] Radio initialization finished.");

Serial.println("[MAIN] Initializing Controls...");
initializeControls();

Serial.println("[MAIN] Controls initialization finished.");

Serial.println("[MAIN] SETUP FINISHED.");
}

void loop()
{
    updateRadio();

    updateControls();

    delay(1);
}