#ifndef SENSOR_DATA_H
#define SENSOR_DATA_H

#include <string>

class SensorData
{
private:
    int m_sensor_id{};
    std::string m_license_plate{};
    std::string m_rfid_tag_id{};

public:
    SensorData() = default;
    SensorData(int sensor_id, std::string license_plate, std::string rfid_tag_id);
    SensorData& operator=(const SensorData&) = default;
    int getSensorId() const;
    std::string getLicensePlate() const;
    std::string getRfidTagId() const;
    bool operator==(const SensorData& other) const;
    bool operator!=(const SensorData& other) const;
};

extern const SensorData EMPTY_SENSOR_DATA;

#endif
