add_library(textura_core OBJECT)
target_sources(textura_core PRIVATE color.cpp)
target_sources(
  textura_core
  PRIVATE FILE_SET
          HEADERS
          TYPE
          HEADERS
          BASE_DIRS
          "${CMAKE_SOURCE_DIR}/include"
          FILES
          "${CMAKE_SOURCE_DIR}/include/textura/core/color.hpp")

add_library(textura::core ALIAS textura_core)
