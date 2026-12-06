#include "DeviceData.h"

DeviceData::DeviceData(int location_id, std::chrono::system_clock::time_point timestamp, SensorData sensor_data) :
    m_location_id{location_id}, m_timestamp{timestamp}, m_sensor_data{sensor_data}
{
}

int DeviceData::getLocationId() const
{
    return m_location_id;
}

std::chrono::system_clock::time_point DeviceData::getTimestamp() const
{
    return m_timestamp;
}

SensorData DeviceData::getSensorData() const
{
    return m_sensor_data;
}
