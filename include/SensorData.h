#ifndef SENSOR_DATA_H
#define SENSOR_DATA_H

#include <string>

struct SensorData
{
    int sensor_id{};
    std::string license_plate{};
    std::string rfid_tag_id{};
    bool operator==(const SensorData& other) const;
    bool operator!=(const SensorData& other) const;
};

extern const SensorData EMPTY_SENSOR_DATA;

#endif
