#include <iostream>

#include <memory>
#include <vector>
#include "FileSensor.h"

int main(int argc, char** argv)
{
    std::vector<std::unique_ptr<ISensor>> sensors{};
    sensors.push_back(std::make_unique<FileSensor>("input/SensorFile1.txt"));
    sensors.push_back(std::make_unique<FileSensor>("input/SensorFile2.txt"));
    int capture_count{0};
    while (capture_count < 5) 
    {
        for (const auto& sensor : sensors)
        {
            SensorData data{sensor->captureData()};
            if (data != EMPTY_SENSOR_DATA) {
                std::cout << "Sensor ID: " << data.getSensorId() << std::endl;
                std::cout << "License Plate: " << data.getLicensePlate() << std::endl;
                std::cout << "RFID Tag ID: " << data.getRfidTagId() << std::endl;
                capture_count++;
            }
        }
    }
    
    return 0;
}
