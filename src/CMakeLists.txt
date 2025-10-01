add_subdirectory(core)
add_subdirectory(platform)

add_library(textura)
target_link_libraries(textura PUBLIC textura_core textura_platform)

target_sources(
  textura
  PUBLIC FILE_SET
         HEADERS
         TYPE
         HEADERS
         BASE_DIRS
         "${CMAKE_SOURCE_DIR}/include"
         FILES
         "${CMAKE_SOURCE_DIR}/include/textura/platform/terminal.hpp"
         "${CMAKE_SOURCE_DIR}/include/textura/core/color.hpp"
)

add_library(textura::textura ALIAS textura)
