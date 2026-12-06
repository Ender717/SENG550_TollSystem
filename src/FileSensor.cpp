#include "FileSensor.h"

#include <fstream>

FileSensor::FileSensor(const std::string& filename) : ISensor(), m_filename{filename} 
{
}

SensorData FileSensor::captureData() 
{
    return SensorData{};
}