#ifndef FILE_SENSOR_H
#define FILE_SENSOR_H

#include <string>

#include "ISensor.h"

class FileSensor : public ISensor
{
private:
    std::string m_filename;

public:
    FileSensor(const std::string& filename);
    SensorData captureData() override;
};

#endif
