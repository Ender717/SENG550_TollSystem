#include "SensorData.h"

SensorData::SensorData(int sensor_id, std::string license_plate, std::string rfid_tag_id) :
    m_sensor_id{sensor_id}, m_license_plate{license_plate}, m_rfid_tag_id{rfid_tag_id}
{
}

int SensorData::getSensorId() const
{
    return m_sensor_id;
}

std::string SensorData::getLicensePlate() const
{
    return m_license_plate;
}

std::string SensorData::getRfidTagId() const
{
    return m_rfid_tag_id;
}
