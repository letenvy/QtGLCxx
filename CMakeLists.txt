cmake_minimum_required(VERSION 3.10)
project(Test LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(Test src/test.cpp)

find_package(Qt6 REQUIRED COMPONENTS Core Widgets Gui OpenGLWidgets)

target_include_directories(Test PRIVATE include)

target_link_libraries(Test
    Qt6::Core
    Qt6::Widgets
    Qt6::Gui
    Qt6::OpenGLWidgets
)

if(WIN32)
    target_link_libraries(Test opengl32)
endif()