cmake_minimum_required(VERSION 3.14)

project(2task_09-1 LANGUAGES CXX)

set(CMAKE_AUTOUIC ON)
set(CMAKE_AUTOMOC ON)
set(CMAKE_AUTORCC ON)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

find_package(QT NAMES Qt6 Qt5 REQUIRED COMPONENTS Core)
find_package(Qt${QT_VERSION_MAJOR} REQUIRED COMPONENTS Core)

add_executable(2task_09-1
  main.cpp
  equilateraltriangle.cpp equilateraltriangle.h figure.cpp figure.h figureexception.cpp figureexception.h isoscelestriangle.cpp isoscelestriangle.h
  parallelogram.cpp parallelogram.h quadrangle.cpp quadrangle.h rectangles.cpp rectangles.h rhombus.cpp rhombus.h righttriangle.cpp righttriangle.h square.cpp square.h triangle.cpp triangle.h
)
target_link_libraries(2task_09-1 Qt${QT_VERSION_MAJOR}::Core)

include(GNUInstallDirs)
install(TARGETS 2task_09-1
    LIBRARY DESTINATION ${CMAKE_INSTALL_LIBDIR}
    RUNTIME DESTINATION ${CMAKE_INSTALL_BINDIR}
)
