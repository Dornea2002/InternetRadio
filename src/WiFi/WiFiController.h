#pragma once
#include <Arduino.h>

bool initializeWiFi();

bool isWiFiConnected();

String getWiFiSSID();