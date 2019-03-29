cmake_minimum_required(VERSION 3.12)
project(leet_code)

set(CMAKE_CXX_STANDARD 14)
aux_source_directory(. FILE_SRC)
add_executable(leet_code ${FILE_SRC})