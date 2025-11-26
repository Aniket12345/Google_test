cmake_minimum_required(VERSION 3.20.6)

set(This ov_dia_test)

set(SOURCES "ov_dia_test.cpp" ov_dia_stub.cpp)

add_executable(${This} ${SOURCES})

target_link_libraries(${This} PUBLIC gtest_main ov_dia)