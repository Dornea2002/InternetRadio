#pragma once

void initializeRadio();

void connectToRadio(const char* url);

void stopRadio();

void updateRadio();

void setVolume(int volume);

int getVolume();