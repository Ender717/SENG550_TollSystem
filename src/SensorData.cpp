#include "SensorData.h"

const SensorData EMPTY_SENSOR_DATA{-1, "", ""};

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

bool SensorData::operator==(const SensorData& other) const
{
    return m_sensor_id == other.m_sensor_id &&
           m_license_plate == other.m_license_plate &&
           m_rfid_tag_id == other.m_rfid_tag_id;
}

bool SensorData::operator!=(const SensorData& other) const
{
    return !(*this == other);
}
