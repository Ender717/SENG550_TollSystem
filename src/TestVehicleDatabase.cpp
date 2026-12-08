#include "TestVehicleDatabase.h"

VehicleData TestVehicleDatabase::getVehicleFromLicensePlate(const std::string& license_plate) const
{
    for (const auto& vehicle : TEST_VEHICLE_DATA)
    {
        if (vehicle.license_plate == license_plate)
        {
            return vehicle;
        }
    }
    return VehicleData{};
}

VehicleData TestVehicleDatabase::getVehicleFromRfidTagId(const std::string& rfid_tag_id) const
{
    for (const auto& vehicle : TEST_VEHICLE_DATA)
    {
        if (vehicle.rfid_tag_id == rfid_tag_id)
        {
            return vehicle;
        }
    }
    return VehicleData{};
}
