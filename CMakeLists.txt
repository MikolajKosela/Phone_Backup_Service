cmake_minimum_required(VERSION 4.4)
project(Phone_Backup_Service)

set(CMAKE_CXX_STANDARD 23)
find_package(Qt6 REQUIRED COMPONENTS Core)
qt_standard_project_setup()

add_executable(Phone_Backup_Service main.cpp
        src/adb.cpp
        include/adb.hpp)

target_link_libraries(Phone_Backup_Service
        PUBLIC
        Qt6::Core
)
