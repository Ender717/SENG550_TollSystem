cmake_minimum_required(VERSION 3.10.0)
project(SENG550_TollSystem)

set(HEADER_FILES
    include/DeviceData.h
    include/EdgeDevice.h
    include/FileSensor.h
    include/ISensor.h
    include/SensorData.h
)

set(SOURCE_FILES
    src/DeviceData.cpp
    src/EdgeDevice.cpp
    src/FileSensor.cpp
    src/ISensor.cpp
    src/main.cpp
    src/SensorData.cpp
)

add_executable(SENG550_TollSystem
    ${HEADER_FILES}
    ${SOURCE_FILES}
)

target_include_directories(SENG550_TollSystem PRIVATE include)