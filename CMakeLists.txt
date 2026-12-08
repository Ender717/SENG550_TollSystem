cmake_minimum_required(VERSION 3.10.0)
project(SENG550_TollSystem)

set(HEADER_FILES
    include/DataAcquisition.h
    include/DeviceData.h
    include/EdgeDevice.h
    include/EVehicleType.h
    include/FileSensor.h
    include/ISensor.h
    include/IVehicleDatabase.h
    include/SensorData.h
    include/TestVehicleDatabase.h
    include/VehicleData.h
    include/VehicleIdentifier.h
)

set(SOURCE_FILES
    src/DataAcquisition.cpp
    src/EdgeDevice.cpp
    src/FileSensor.cpp
    src/ISensor.cpp
    src/main.cpp
    src/SensorData.cpp
    src/TestVehicleDatabase.cpp
    src/VehicleIdentifier.cpp
)

add_executable(SENG550_TollSystem
    ${HEADER_FILES}
    ${SOURCE_FILES}
)

target_include_directories(SENG550_TollSystem PRIVATE include)