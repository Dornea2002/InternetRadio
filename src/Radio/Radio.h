#pragma once

void initializeRadio();

void connectToRadio(const char* url);

void stopRadio();

void setVolume(int volume);

int getVolume();

void updateRadio();