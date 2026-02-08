cmake_minimum_required(VERSION 4.0)
project(HyperLogLog_study)

set(CMAKE_CXX_STANDARD 20)

add_executable(HyperLogLog_study main.cpp HashFuncGen.cpp RandomStreamGen.cpp exact_counter.cpp HyperLogLog.cpp HyperLogLogImproved.cpp)
