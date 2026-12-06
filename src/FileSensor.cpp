#include "FileSensor.h"

#include <fstream>

FileSensor::FileSensor(const std::string& filename) : ISensor(), m_filename{filename} 
{
}

bool FileSensor::hasNewData() const 
{
    std::ifstream file{m_filename};
    if (!file.is_open()) {
        return false;
    }

    // Check if the file contains a newline character, indicating new data is available
    std::string line{};
    bool has_new_data{static_cast<bool>(std::getline(file, line))};
    file.close();
    return has_new_data;
}

// AI-created code
std::string FileSensor::readLineFromFile() const
{
    std::ifstream file{m_filename};
    if (!file.is_open()) {
        return "";
    }
    std::string line{};
    if (std::getline(file, line)) {
        // Create a temporary file to store the remaining lines
        std::ofstream temp_file{TEMP_FILE_NAME};
        std::string remaining_line{};
        while (std::getline(file, remaining_line)) {
            temp_file << remaining_line << "\n";
        }
        file.close();
        temp_file.close();

        // Replace the original file with the temporary file
        std::remove(m_filename.c_str());
        std::rename(TEMP_FILE_NAME, m_filename.c_str());

        return line;
    }
    file.close();
    return "";
}

SensorData FileSensor::parseLineToSensorData(const std::string& line) const
{
    std::string license_plate{};
    std::string rfid_tag_id{};
    
    size_t license_plate_pos = line.find(LICENSE_PLATE_PREFIX);
    if (license_plate_pos != std::string::npos) {
        size_t start{license_plate_pos + std::strlen(LICENSE_PLATE_PREFIX)};
        size_t end{line.find(DELIMITER, start)};
        license_plate = line.substr(start, end - start);
    }

    size_t rfid_tag_id_pos = line.find(RFID_TAG_ID_PREFIX);
    if (rfid_tag_id_pos != std::string::npos) {
        size_t start{rfid_tag_id_pos + std::strlen(RFID_TAG_ID_PREFIX)};
        size_t end{line.find(DELIMITER, start)};
        rfid_tag_id = line.substr(start, end - start);
    }

    if (license_plate.empty() && rfid_tag_id.empty()) {
        return EMPTY_SENSOR_DATA;
    }

    return SensorData{m_sensor_id, license_plate, rfid_tag_id};
}

SensorData FileSensor::captureData() 
{
    if (!hasNewData()) {
        return EMPTY_SENSOR_DATA;
    }

    std::string line{readLineFromFile()};
    return parseLineToSensorData(line);
}