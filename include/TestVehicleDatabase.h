#ifndef TEST_VEHICLE_DATABASE_H
#define TEST_VEHICLE_DATABASE_H

#include <vector>

#include "IVehicleDatabase.h"

class TestVehicleDatabase : public IVehicleDatabase
{
private:
    const std::vector<VehicleData> TEST_VEHICLE_DATA{
        {1, "ABC123", "RFID001", EVehicleType::LOW_ECO},
        {2, "XYZ789", "RFID002", EVehicleType::STANDARD},
        {3, "LMN456", "RFID003", EVehicleType::HEAVY_IMPACT},
        {4, "DEF321", "RFID004", EVehicleType::COMMERCIAL},
        {5, "GHI654", "RFID005", EVehicleType::TRANSIT}
    };

public:
    TestVehicleDatabase() = default;
    VehicleData getVehicleFromLicensePlate(const std::string& license_plate) const override;
    VehicleData getVehicleFromRfidTagId(const std::string& rfid_tag_id) const override;
};

#endif
