cmake_minimum_required(VERSION 3.4.1)
project(CppModuleExpoExample)

set (CMAKE_VERBOSE_MAKEFILE ON)

add_library(
    cpp-module-expo-example    STATIC
    ../cpp/CppModuleExpoExampleImpl.cpp
)

set_target_properties(
    cpp-module-expo-example PROPERTIES
    CXX_STANDARD 20
    CXX_STANDARD_REQUIRED ON
    CXX_EXTENSIONS OFF
)

target_include_directories(
    cpp-module-expo-example    PUBLIC
    ../cpp
)

target_link_libraries(
    cpp-module-expo-example    jsi
    reactnative
    react_codegen_CppModuleExpoExampleSpec
)
