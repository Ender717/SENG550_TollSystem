#ifndef EDGE_DEVICE_H
#define EDGE_DEVICE_H

#include <memory>
#include <vector>

#include "ISensor.h"
#include "DeviceData.h"

class EdgeDevice
{
private:
    const int m_location_id{};
    std::vector<std::unique_ptr<ISensor>> m_sensors{};

public:
    EdgeDevice(int location_id, std::vector<std::unique_ptr<ISensor>>& sensors);
    std::vector<DeviceData> getDataPackages() const;
};

#endif
