#ifndef DEVICE_DATA_H
#define DEVICE_DATA_H

#include <chrono>

#include "SensorData.h"

class DeviceData
{
private:
    const int m_location_id{};
    const std::chrono::system_clock::time_point m_timestamp{};
    const SensorData m_sensor_data{};

public:
    DeviceData(int location_id, std::chrono::system_clock::time_point timestamp, SensorData sensor_data);
    int getLocationId() const;
    std::chrono::system_clock::time_point getTimestamp() const;
    SensorData getSensorData() const;
};

#endif
