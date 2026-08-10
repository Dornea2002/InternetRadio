#include "WiFiController.h"
#include "Config.h"
#include "Display.h"

#include <WiFi.h>
#include <WiFiManager.h>

static WiFiManager wifiManager;

bool initializeWiFi()
{
    showConnectingWiFi();

    Serial.println("Starting WiFiManager...");

    bool connected =
        wifiManager.autoConnect(WIFI_AP_NAME);

    if (!connected)
    {
        Serial.println("WiFi connection failed!");

        showMessage(
            "WiFi connection",
            "FAILED!"
        );

        delay(3000);

        ESP.restart();

        return false;
    }

    Serial.println();
    Serial.println("WiFi connected!");

    Serial.print("SSID: ");
    Serial.println(WiFi.SSID());

    Serial.print("IP address: ");
    Serial.println(WiFi.localIP());

    Serial.print("RSSI: ");
    Serial.print(WiFi.RSSI());
    Serial.println(" dBm");

    showWiFiConnected(
        WiFi.SSID().c_str()
    );

    delay(1500);

    return true;
}

bool isWiFiConnected()
{
    return WiFi.status() == WL_CONNECTED;
}

const char* getWiFiSSID()
{
    return WiFi.SSID().c_str();
}