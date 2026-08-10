#include "Display.h"
#include "Config.h"

#include <Wire.h>
#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>

static Adafruit_SSD1306 display(
    OLED_WIDTH,
    OLED_HEIGHT,
    &Wire,
    -1
);

void initializeDisplay()
{
    Wire.begin(
        OLED_SDA,
        OLED_SCL
    );

    if (!display.begin(
            SSD1306_SWITCHCAPVCC,
            OLED_ADDRESS))
    {
        Serial.println("OLED initialization FAILED!");

        while (true)
        {
            delay(1000);
        }
    }

    display.clearDisplay();
    display.setTextColor(SSD1306_WHITE);
    display.setTextSize(1);
}

void showMessage(
    const char* line1,
    const char* line2,
    const char* line3)
{
    display.clearDisplay();

    display.setCursor(0, 10);
    display.println(line1);

    if (line2 != nullptr)
    {
        display.setCursor(0, 28);
        display.println(line2);
    }

    if (line3 != nullptr)
    {
        display.setCursor(0, 46);
        display.println(line3);
    }

    display.display();
}

void showStarting()
{
    showMessage(
        "Starting",
        "Internet Radio..."
    );
}

void showConnectingWiFi()
{
    showMessage(
        "Connecting",
        "to WiFi..."
    );
}

void showWiFiConnected(const char* ssid)
{
    showMessage(
        "WiFi Connected",
        ssid
    );
}

void showInitializingAudio()
{
    showMessage(
        "Initializing",
        "Audio..."
    );
}

void showConnectingRadio()
{
    showMessage(
        "Radio Vocea",
        "Evangheliei",
        "Connecting..."
    );
}

void showPlaying()
{
    showMessage(
        "Radio Vocea",
        "Evangheliei",
        "Playing..."
    );
}