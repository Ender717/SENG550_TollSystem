#include "VehicleIdentifier.h"

VehicleIdentifier::VehicleIdentifier(std::unique_ptr<IVehicleDatabase>& db)
    : vehicle_database(std::move(db))
{
}

VehicleIdentifier::VehicleIdentifier(VehicleIdentifier&& other)
    : vehicle_database(std::move(other.vehicle_database))
{
}

VehicleData VehicleIdentifier::identifyVehicle(const SensorData& sensor_data) const
{
    if (!vehicle_database) {
        return VehicleData{};
    }

    if (!sensor_data.license_plate.empty()) 
    {
        return vehicle_database->getVehicleFromLicensePlate(sensor_data.license_plate);
    } 
    else if (!sensor_data.rfid_tag_id.empty()) 
    {
        return vehicle_database->getVehicleFromRfidTagId(sensor_data.rfid_tag_id);
    } 
    else {
        return VehicleData{};
    }
}