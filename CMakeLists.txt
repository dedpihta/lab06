cmake_minimum_required(VERSION 3.10)

project(lab06)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

include_directories(${CMAKE_SOURCE_DIR})

add_executable(lab06
    lab06.cpp

    ts1.cpp
    ts2.cpp
    ts3.cpp
    ts4.cpp
    ts5.cpp
    ts6.cpp
    ts7.cpp
    ts8.cpp
    ts9.cpp
)