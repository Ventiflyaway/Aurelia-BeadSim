cmake_minimum_required(VERSION 3.20)
project(AureliaBeadSim LANGUAGES CXX)

option(AURELIA_ENABLE_CUDA "Build the CUDA device probe" OFF)
option(AURELIA_ENABLE_RENDERING "Build the SVG trajectory preview" OFF)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

add_library(aurelia_core INTERFACE)
target_include_directories(aurelia_core INTERFACE include)
target_compile_features(aurelia_core INTERFACE cxx_std_17)

add_library(aurelia_animation INTERFACE)
target_link_libraries(aurelia_animation INTERFACE aurelia_core)

add_library(aurelia_collision INTERFACE)
target_link_libraries(aurelia_collision INTERFACE aurelia_core)

add_library(aurelia_cpu STATIC src/cpu/integrate.cpp)
target_link_libraries(aurelia_cpu PUBLIC aurelia_core)

add_executable(aurelia_demo apps/demo.cpp)
target_link_libraries(aurelia_demo PRIVATE aurelia_cpu aurelia_animation aurelia_collision)

if(AURELIA_ENABLE_RENDERING)
    add_library(aurelia_render STATIC src/render/svg.cpp)
    target_link_libraries(aurelia_render PUBLIC aurelia_core)
    target_link_libraries(aurelia_demo PRIVATE aurelia_render)
    target_compile_definitions(aurelia_demo PRIVATE AURELIA_ENABLE_RENDERING)
endif()

if(AURELIA_ENABLE_CUDA)
    enable_language(CUDA)
    add_executable(aurelia_cuda_probe src/cuda/device_probe.cu)
    set_target_properties(aurelia_cuda_probe PROPERTIES
        CUDA_STANDARD 17 CUDA_STANDARD_REQUIRED ON CUDA_EXTENSIONS OFF)
endif()

include(CTest)
if(BUILD_TESTING)
    add_test(NAME cpu_smoke COMMAND aurelia_demo)
    set_tests_properties(cpu_smoke PROPERTIES PASS_REGULAR_EXPRESSION
        "steps=4 anchor_y=2[.]000 bead_x=0[.]500 bead_y=0[.]750 velocity_y=-4[.]000 clearance=0[.]750")
endif()
