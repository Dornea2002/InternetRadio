#pragma once

void initializeDisplay();

void showStarting();
void showConnectingWiFi();
void showWiFiConnected(const char* ssid);
void showInitializingAudio();
void showConnectingRadio();
void showPlaying();

void showMessage(
    const char* line1,
    const char* line2 = nullptr,
    const char* line3 = nullptr
);