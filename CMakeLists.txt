cmake_minimum_required(VERSION 3.31)

project(textura LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

include(cmake/Dependencies.cmake)

add_library(${PROJECT_NAME})
target_sources(
  ${PROJECT_NAME}
  PRIVATE
    src/core/terminal.cpp
  PUBLIC FILE_SET
         HEADERS
         TYPE
         HEADERS
         BASE_DIRS
         "${CMAKE_CURRENT_SOURCE_DIR}/include"
         FILES
         include/textura/core/color.hpp
         include/textura/core/text.hpp)

add_library(textura::textura ALIAS ${PROJECT_NAME})

add_subdirectory(examples)
