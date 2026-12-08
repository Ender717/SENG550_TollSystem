#include <thread>
#include <iostream>
#include <utility>

#include "DataAcquisition.h"
#include "FileSensor.h"
#include "TestVehicleDatabase.h"

int main(int argc, char** argv)
{
    std::vector<std::unique_ptr<ISensor>> sensors{};
    sensors.push_back(std::make_unique<FileSensor>("input/SensorFile1.txt"));
    sensors.push_back(std::make_unique<FileSensor>("input/SensorFile2.txt"));
    EdgeDevice edge_device1{1, sensors};
    std::vector<EdgeDevice> edge_devices{};
    edge_devices.push_back(std::move(edge_device1));

    std::unique_ptr<IVehicleDatabase> vehicle_database{std::make_unique<TestVehicleDatabase>()};
    VehicleIdentifier vehicle_identifier{vehicle_database};
    DataAcquisition data_acquisition(edge_devices, vehicle_identifier);

    while (true)
    {
        data_acquisition.createTransitEvents();
        std::this_thread::sleep_for(std::chrono::seconds(1));
    }

    return 0;
}
