cmake_minimum_required(VERSION 3.10.0)

project(Rooster VERSION 0.1.0 LANGUAGES C CXX)

find_package(Eigen3 REQUIRED)



add_executable(Rooster main.cpp)
target_link_libraries(Rooster PRIVATE Eigen3::Eigen)
target_compile_features(Rooster PRIVATE cxx_std_20)

include(CTest)
enable_testing()

