#include "EdgeDevice.h"

EdgeDevice::EdgeDevice(int location_id, std::vector<std::unique_ptr<ISensor>>& sensors) :
    m_location_id{location_id}, m_sensors{std::move(sensors)}
{
}

std::vector<DeviceData> EdgeDevice::getDataPackages() const
{
    std::vector<DeviceData> data_packages{};
    auto timestamp = std::chrono::system_clock::now();

    for (const auto& sensor : m_sensors)
    {
        SensorData sensor_data = sensor->captureData();
        if (sensor_data != EMPTY_SENSOR_DATA)
        {
            DeviceData device_data{m_location_id, timestamp, sensor_data};
            data_packages.push_back(device_data);
        }
    }

    return data_packages;
}