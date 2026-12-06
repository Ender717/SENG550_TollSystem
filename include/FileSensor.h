//-----------------------------------------------------------------------------
// NOTE: FileSensor is purely for demonstration and testing purposes
// It is not part of the system design and would not be used in the final design
// This sensor simulates a sensor by reading data from a file, where each line represents a new data capture
// The file is expected to have lines in the format: "license_plate=<plate>,rfid_tag_id=<tag_id>"
//-----------------------------------------------------------------------------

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
