#include "Display.h"
#include "Config.h"

#include <Arduino.h>
#include <Wire.h>
#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>

static Adafruit_SSD1306 display(
    OLED_WIDTH,
    OLED_HEIGHT,
    &Wire,
    -1
);

static unsigned long volumeDisplayStart = 0;

static bool volumeScreenActive = false;

#define VOLUME_DISPLAY_TIME 5000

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
        Serial.println(
            "OLED initialization FAILED!"
        );

        while (true)
        {
            delay(1000);
        }
    }

    display.clearDisplay();

    display.setTextColor(
        SSD1306_WHITE
    );

    display.setTextSize(1);
}

void showMessage(
    const char* line1,
    const char* line2,
    const char* line3)
{
    display.clearDisplay();

    display.setTextColor(SSD1306_WHITE);
    display.setTextSize(1);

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

void showWiFiConnected(
    const char* ssid)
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
        "Radio",
        "Connecting..."
    );
}

void showPlaying()
{
    showMessage(
        "Radio",
        "Playing..."
    );
}

void showVolume(int volume)
{
    volumeScreenActive = true;

    volumeDisplayStart = millis();

    display.clearDisplay();

    display.setTextColor(
        SSD1306_WHITE
    );

    display.setTextSize(1);

    display.setCursor(45, 8);

    display.println("Volume");

    display.setTextSize(3);

    char volumeText[4];

    snprintf(
        volumeText,
        sizeof(volumeText),
        "%d",
        volume
    );

    int16_t x1;
    int16_t y1;

    uint16_t w;
    uint16_t h;

    display.getTextBounds(
        volumeText,
        0,
        0,
        &x1,
        &y1,
        &w,
        &h
    );

    display.setCursor(
        (OLED_WIDTH - w) / 2,
        28
    );

    display.println(
        volumeText
    );

    display.display();
}

void updateDisplay()
{
    if (!volumeScreenActive)
    {
        return;
    }

    if (
        millis() - volumeDisplayStart
        >= VOLUME_DISPLAY_TIME
    )
    {
        volumeScreenActive = false;

        showPlaying();
    }
}