#include "Radio.h"
#include "Config.h"
#include "Display.h"

#include "Audio_nopsram.h"

static Audio audio;

static int currentVolume = DEFAULT_VOLUME;

void initializeRadio()
{
    Serial.println("Configuring I2S...");

    showInitializingAudio();

    audio.setPinout(
        I2S_BCLK,
        I2S_LRC,
        I2S_DOUT
    );

    audio.setVolume(
        currentVolume
    );
}

void connectToRadio()
{
    Serial.println();
    Serial.println(
        "Connecting to chosen radio..."
    );

    showConnectingRadio();

    audio.connecttohost(
        RADIO_URL
    );

    Serial.println(
        "Radio stream requested."
    );
}

void updateRadio()
{
    audio.loop();
}

void setVolume(int volume)
{
    volume = constrain(
        volume,
        0,
        21
    );

    currentVolume = volume;

    audio.setVolume(
        currentVolume
    );
}

int getVolume()
{
    return currentVolume;
}