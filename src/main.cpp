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

    // OLED
    Serial.println("[MAIN] Initializing Display...");
    initializeDisplay();

    showStarting();

    delay(1500);

    Serial.println("[MAIN] Initializing Storage...");
    initializeStorage();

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

// void setup()
// {
//     Serial.begin(115200);

//     delay(1000);

//     Serial.println();
//     Serial.println("==============================");
//     Serial.println("ESP32 Internet Radio");
//     Serial.println("==============================");

//     // OLED
//     initializeDisplay();

//     showStarting();

//     delay(1500);

//     // Storage
//     initializeStorage();

//     // WiFi
//     initializeWiFi();

//     // Audio
//     initializeRadio();

//     // Controls
//     initializeControls();

//     // TODO:
//     // RadioStationManager
//     // WebServer
// }

void loop()
{
    updateRadio();

    updateControls();

    delay(1);
}