cmake_minimum_required(VERSION 4.1)
project(address_of_inline_constexpr)

set(CMAKE_CXX_STANDARD 17)

add_library(address_of_inline_constexpr_lib SHARED lib.cxx lib.h)
add_executable(address_of_inline_constexpr_exe exe.cxx exe.h main.cxx)
target_link_libraries(address_of_inline_constexpr_exe address_of_inline_constexpr_lib)