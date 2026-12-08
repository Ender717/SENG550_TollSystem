#include "DataAcquisition.h"

#include <iostream>
#include <utility>

DataAcquisition::DataAcquisition(std::vector<EdgeDevice>& devices, VehicleIdentifier& identifier)
    : edge_devices{std::move(devices)}, vehicle_identifier{std::move(identifier)}
{
}

void DataAcquisition::createTransitEvents() const
{
    for (const auto& device : edge_devices) 
    {
        const auto data_packages = device.getDataPackages();
        for (const auto& package : data_packages) 
        {
            const auto vehicle_data = vehicle_identifier.identifyVehicle(package.sensor_data);
            if (vehicle_data.vehicle_id != 0) 
            {
                std::cout << "Transit Event: Location ID: " << package.location_id
                          << ", Timestamp: " << std::chrono::system_clock::to_time_t(package.timestamp)
                          << ", Vehicle ID: " << vehicle_data.vehicle_id
                          << ", License Plate: " << vehicle_data.license_plate
                          << ", RFID Tag ID: " << vehicle_data.rfid_tag_id
                          << ", Vehicle Type: " << static_cast<int>(vehicle_data.vehicle_type)
                          << std::endl;
            }
            else
            {
                std::cout << "Unknown Vehicle: Location ID: " << package.location_id
                          << ", Timestamp: " << std::chrono::system_clock::to_time_t(package.timestamp)
                          << ", License Plate: " << package.sensor_data.license_plate
                          << ", RFID Tag ID: " << package.sensor_data.rfid_tag_id
                          << std::endl;
            }
        }
    }
}