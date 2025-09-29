add_executable(test_bin test.cpp)
target_link_libraries(test_bin PRIVATE fmt::fmt textura::textura)
