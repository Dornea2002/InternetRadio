#pragma once

#include "RadioStation.h"

class RadioStationManager
{
public:

    bool begin();

    int getCount() const;

    const RadioStation& getStation(int index) const;

    const RadioStation& getCurrentStation() const;

    int getCurrentIndex() const;

    void next();

    void previous();

    bool select(int index);

    bool addStation(
        const String& name,
        const String& url
    );

    bool removeStation(int index);

    bool updateStation(
        int index,
        const String& name,
        const String& url
    );

    bool save();

private:

    RadioStation* stations = nullptr;

    int stationCount = 0;
    int currentIndex = 0;
};