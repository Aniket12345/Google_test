cmake_minimum_required(VERSION 3.20.6)
project(ov_dia)

set(SOURCES ov_dia_service.cpp)
set(HEADERS ov_dia_service.hpp)

add_library(ov_dia STATIC ${SOURCES} ${HEADERS})

add_subdirectory(googletest)
add_subdirectory(ov_dia_test)
