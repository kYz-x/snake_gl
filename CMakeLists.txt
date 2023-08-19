# CMakeLists.txt

# Versions Required
cmake_minimum_required(VERSION 3.15)
set(CMAKE_CXX_STANDARD 11)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Creating Project
project(snake_gl VERSION 1.0)

# Adding External Libraries
find_package(SDL2 REQUIRED)
find_package(GTEST CONFIG REQUIRED)
include_directories(${SDL2_INCLUDE_DIRS} ${PROJECT_SOURCE_DIR}/include)

# Ceating Executable
add_executable(main ${PROJECT_SOURCE_DIR}/src/main.cpp
                    ${PROJECT_SOURCE_DIR}/src/Snake.cpp
                    ${PROJECT_SOURCE_DIR}/src/Grid.cpp)
target_link_libraries(main ${SDL2_LIBRARIES})
