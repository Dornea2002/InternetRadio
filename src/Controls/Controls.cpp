#include <Arduino.h>

#include "Controls.h"
#include "Config.h"
#include "Radio.h"
#include "Display.h"

static int lastVolume = -1;
static int pendingVolume = -1;

static unsigned long lastVolumeChange = 0;

#define VOLUME_CHANGE_DELAY 100

void initializeControls()
{
    pinMode(
        VOLUME_POT_PIN,
        INPUT
    );

    // Citim valoarea inițială a potentiometrului
    int rawValue = analogRead(VOLUME_POT_PIN);

    int volume = map(
        rawValue,
        0,
        4095,
        MIN_VOLUME,
        MAX_VOLUME
    );

    volume = constrain(
        volume,
        MIN_VOLUME,
        MAX_VOLUME
    );

    lastVolume = volume;
    pendingVolume = volume;

    setVolume(volume);

    Serial.print("[CONTROLS] Initial volume: ");
    Serial.println(volume);

    Serial.println("[CONTROLS] Initialized");
}

void updateControls()
{
    int rawValue = analogRead(
        VOLUME_POT_PIN
    );

    int volume = map(
        rawValue,
        0,
        4095,
        MIN_VOLUME,
        MAX_VOLUME
    );

    volume = constrain(
        volume,
        MIN_VOLUME,
        MAX_VOLUME
    );

    // Dacă valoarea s-a schimbat
    if (volume != pendingVolume)
    {
        pendingVolume = volume;

        lastVolumeChange = millis();
    }

    // Așteptăm puțin pentru ca valoarea să se stabilizeze
    if (
        pendingVolume != lastVolume &&
        millis() - lastVolumeChange >= VOLUME_CHANGE_DELAY
    )
    {
        lastVolume = pendingVolume;

        setVolume(lastVolume);

        Serial.print(
            "[CONTROLS] Volume changed: "
        );

        Serial.println(lastVolume);

        showVolume(lastVolume);
    }

    updateDisplay();
}