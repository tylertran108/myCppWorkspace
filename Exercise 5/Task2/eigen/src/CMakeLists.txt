cmake_minimum_required(VERSION 3.10)

project(mymatvec LANGUAGES CXX)

find_package(Eigen3 REQUIRED)

add_executable(mymatvec mymatvec.cpp)

target_link_libraries(mymatvec PRIVATE Eigen3::Eigen)

target_compile_features(mymatvec PRIVATE cxx_std_17)