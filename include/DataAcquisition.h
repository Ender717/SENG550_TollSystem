#ifndef DATA_ACQUISITION_H
#define DATA_ACQUISITION_H

#include <vector>

#include "VehicleIdentifier.h"
#include "EdgeDevice.h"

class DataAcquisition
{
private:
    std::vector<EdgeDevice> edge_devices{};
    VehicleIdentifier vehicle_identifier;

    std::vector<DeviceData> getNewPackages() const;

public:
    DataAcquisition(std::vector<EdgeDevice>& devices, VehicleIdentifier& identifier);
    void createTransitEvents() const;
};

#endif
