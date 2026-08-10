#include "Radio.h"

#include "Config.h"
#include "Display.h"

#include "Audio_nopsram.h"

static Audio audio;

static int currentVolume = DEFAULT_VOLUME;

void initializeRadio()
{
    Serial.println("[RADIO] START");

    showInitializingAudio();

    Serial.println("[RADIO] Before setPinout");

    audio.setPinout(
        I2S_BCLK,
        I2S_LRC,
        I2S_DOUT
    );

    Serial.println("[RADIO] After setPinout");

    Serial.println("[RADIO] Before setVolume");

    audio.setVolume(currentVolume);

    Serial.println("[RADIO] After setVolume");

    Serial.println("[RADIO] DONE");

    connectToRadio("https://cj.rve.ro/rvecj.mp3");
}

// void initializeRadio()
// {
//     Serial.println("Configuring I2S...");

//     showInitializingAudio();

//     audio.setPinout(
//         I2S_BCLK,
//         I2S_LRC,
//         I2S_DOUT
//     );

//     audio.setVolume(currentVolume);
// }

void connectToRadio(const char* url)
{
    Serial.println();
    Serial.println("Connecting to radio...");
    Serial.println(url);

    showConnectingRadio();

    audio.connecttohost(url);

    Serial.println("Radio stream requested.");
}

void stopRadio()
{
    audio.stopSong();
}

void updateRadio()
{
    audio.loop();
}

void setVolume(int volume)
{
    volume = constrain(volume, 0, MAX_VOLUME);

    currentVolume = volume;

    audio.setVolume(currentVolume);

    Serial.print("Volume: ");
    Serial.println(currentVolume);
}

int getVolume()
{
    return currentVolume;
}