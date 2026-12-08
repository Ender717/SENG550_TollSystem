#ifndef I_VEHICLE_DATABASE_H
#define I_VEHICLE_DATABASE_H

#include "VehicleData.h"

class IVehicleDatabase
{
public:
    virtual ~IVehicleDatabase() = default;
    virtual VehicleData getVehicleFromLicensePlate(const std::string& license_plate) const = 0;
    virtual VehicleData getVehicleFromRfidTagId(const std::string& rfid_tag_id) const = 0;
};

#endif
