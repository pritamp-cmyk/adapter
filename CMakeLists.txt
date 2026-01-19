cmake_minimum_required(VERSION 3.10)
project(XmlJsonAdapter)

set(CMAKE_CXX_STANDARD 17)

find_package(tinyxml2 REQUIRED)
find_package(nlohmann_json REQUIRED)

add_executable(adapter
    src/main.cpp
    src/XmlService.cpp
    src/XmlToJsonAdapter.cpp
)

target_include_directories(adapter PRIVATE src)

target_link_libraries(adapter
    tinyxml2
    nlohmann_json::nlohmann_json
)
