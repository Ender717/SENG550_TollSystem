#ifndef SENSOR_DATA_H
#define SENSOR_DATA_H

#include <string>

class SensorData
{
private:
    const int m_sensor_id{};
    const std::string m_license_plate{};
    const std::string m_rfid_tag_id{};

public:
    SensorData() = default;
    SensorData(int sensor_id, std::string license_plate, std::string rfid_tag_id);
    int getSensorId() const;
    std::string getLicensePlate() const;
    std::string getRfidTagId() const;
};

#endif
