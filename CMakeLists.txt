cmake_minimum_required(VERSION 3.5)
project(c_proj VERSION 0.0.1 LANGUAGES C CXX)

set(CMAKE_EXPORT_COMPILE_COMMANDS ON)
set(EXEC_NAME main)
add_compile_options(-Wall -Wextra -ggdb3)
add_subdirectory(source)
add_subdirectory(source/app)
add_subdirectory(source/appcfg)

