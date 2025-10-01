add_library(textura_platform OBJECT)
target_sources(textura_platform PRIVATE terminal.cpp screen.cpp)
target_link_libraries(textura_platform PUBLIC textura::core)
target_sources(
  textura_platform
  PRIVATE FILE_SET
         HEADERS
         TYPE
         HEADERS
         BASE_DIRS
         "${CMAKE_SOURCE_DIR}/include"
         FILES
         "${CMAKE_SOURCE_DIR}/include/textura/platform/terminal.hpp"
)
