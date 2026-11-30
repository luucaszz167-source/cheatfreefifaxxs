cmake_minimum_required(VERSION 3.10.2)
project("haxouss")

add_library(haxouss SHARED haxouss.cpp)

find_library(log-lib log)
target_link_libraries(haxouss ${log-lib})
