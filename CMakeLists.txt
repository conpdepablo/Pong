cmake_minimum_required(VERSION 4.4)

project(Pong CXX)

set(CMAKE_CXX_SCAN_FOR_MODULES ON)
set(CMAKE_COMPILE_WARNING_AS_ERROR ON)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)
# Combine Warnings and Sanitizer flags
set(CXX_ALL_FLAGS ${CXX_WARNING_FLAGS} ${CXX_SANITIZERS_FLAGS})

# Include function to create C++20 Modules
include(cmake/CreateModuleLib.cmake)

# Add source directories
add_subdirectory(src)

# Create an executable to execute the game, link with TinyEngine
add_executable(main src/main.cpp)
target_compile_features(main PRIVATE cxx_std_26)
target_link_libraries(main PRIVATE TinyEngine)
