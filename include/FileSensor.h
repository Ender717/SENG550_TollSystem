#ifndef FILE_SENSOR_H
#define FILE_SENSOR_H

#include <string>

#include "ISensor.h"

class FileSensor : public ISensor
{
private:
    static constexpr char LICENSE_PLATE_PREFIX[]{"license_plate="};
    static constexpr char RFID_TAG_ID_PREFIX[]{"rfid_tag_id="};
    static constexpr char DELIMITER[]{","};
    static constexpr char TEMP_FILE_NAME[]{"temp.txt"};

    std::string m_filename;

    bool hasNewData() const;
    std::string readLineFromFile() const;
    SensorData parseLineToSensorData(const std::string& line) const;

public:
    FileSensor(const std::string& filename);
    SensorData captureData() override;
};

#endif
