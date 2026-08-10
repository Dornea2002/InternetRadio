#pragma once

#include <Arduino.h>

bool initializeStorage();

String loadStations();

bool saveStations(const String& json);