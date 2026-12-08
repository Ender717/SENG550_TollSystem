#ifndef VEHICLE_DATA_H
#define VEHICLE_DATA_H

#include <string>
#include "EVehicleType.h"

struct VehicleData
{
    int vehicle_id{};
    std::string license_plate{};
    std::string rfid_tag_id{};
    EVehicleType vehicle_type{};
};

#endif
