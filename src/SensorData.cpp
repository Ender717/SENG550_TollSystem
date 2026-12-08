#include "SensorData.h"

const SensorData EMPTY_SENSOR_DATA{-1, "", ""};

bool SensorData::operator==(const SensorData& other) const
{
    return sensor_id == other.sensor_id &&
           license_plate == other.license_plate &&
           rfid_tag_id == other.rfid_tag_id;
}

bool SensorData::operator!=(const SensorData& other) const
{
    return !(*this == other);
}
