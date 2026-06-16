cmake_minimum_required(VERSION 3.16)

project(dynamic_api_server)

set(CMAKE_CXX_STANDARD 20)

find_package(nlohmann_json REQUIRED)
find_package(spdlog REQUIRED)

include_directories(
    third_party/Crow/include
    src
)

file(GLOB_RECURSE SOURCES
    src/*.cpp
)

add_executable(dynamic_api_server ${SOURCES})

target_link_libraries(
    dynamic_api_server
    nlohmann_json::nlohmann_json
    spdlog::spdlog
)