cmake_minimum_required(VERSION 3.10.0)

project(Rooster VERSION 0.1.0 LANGUAGES C CXX)

find_package(Eigen3 REQUIRED)
find_package(OpenCV REQUIRED) 

# Add the library project
add_subdirectory("../cpluspluslib" "build")

add_executable(Rooster main.cpp)
target_link_libraries(Rooster PRIVATE Eigen3::Eigen)
# Add the library directory (replace libname with your actual library name, e.g., mylib)
target_link_libraries(Rooster PRIVATE CPlusLib) # Use the actual name of your .a file, without 'lib' prefix and '.a' extension
target_link_libraries(Rooster PRIVATE ${OpenCV_LIBS})
# If you have headers in ../cpluslib/include
target_include_directories(Rooster PRIVATE ../cpluspluslib)
target_compile_features(Rooster PRIVATE cxx_std_20)

include(CTest)
enable_testing()

