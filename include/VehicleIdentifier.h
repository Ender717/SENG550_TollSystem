#ifndef VEHICLE_IDENTIFIER_H
#define VEHICLE_IDENTIFIER_H

#include <memory>

#include "VehicleData.h"
#include "IVehicleDatabase.h"
#include "SensorData.h"

class VehicleIdentifier
{
private:
    std::unique_ptr<IVehicleDatabase> vehicle_database{};

public:
    explicit VehicleIdentifier(std::unique_ptr<IVehicleDatabase>& db);
    explicit VehicleIdentifier(VehicleIdentifier&& other);
    VehicleData identifyVehicle(const SensorData& sensor_data) const;
};

#endif
