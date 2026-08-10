#include "Storage.h"

#include "Config.h"

#include <LittleFS.h>

bool initializeStorage()
{
    if (!LittleFS.begin(true))
    {
        Serial.println("LittleFS initialization FAILED!");
        return false;
    }

    Serial.println("LittleFS initialized.");

    return true;
}

String loadStations()
{
    if (!LittleFS.exists(STATIONS_FILE))
    {
        Serial.println("stations.json does not exist.");

        return "";
    }

    File file = LittleFS.open(
        STATIONS_FILE,
        "r"
    );

    if (!file)
    {
        Serial.println("Failed to open stations.json.");

        return "";
    }

    String json = file.readString();

    file.close();

    Serial.print("Loaded stations.json: ");
    Serial.println(json.length());

    return json;
}

bool saveStations(const String& json)
{
    File file = LittleFS.open(
        STATIONS_FILE,
        "w"
    );

    if (!file)
    {
        Serial.println("Failed to open stations.json for writing.");

        return false;
    }

    file.print(json);

    file.close();

    Serial.println("stations.json saved.");

    return true;
}