#ifndef I_SENSOR_H
#define I_SENSOR_H

#include "SensorData.h"

class ISensor
{
private:
    static int current_sensor_id;

protected:
    const int m_sensor_id{};
    ISensor() : m_sensor_id{current_sensor_id++} {}

public:
    virtual ~ISensor() = default;
    virtual SensorData captureData() = 0;
};

#endif
