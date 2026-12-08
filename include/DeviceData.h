#ifndef DEVICE_DATA_H
#define DEVICE_DATA_H

#include <chrono>

#include "SensorData.h"

struct DeviceData
{
    const int location_id{};
    const std::chrono::system_clock::time_point timestamp{};
    const SensorData sensor_data{};
};

#endif
