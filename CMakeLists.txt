cmake_minimum_required(VERSION 4.0.3)
project(Tenna)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_AUTOMOC ON)
set(CMAKE_AUTORCC ON)
set(CMAKE_AUTOUIC ON)
set(CMAKE_INCLUDE_CURRENT_DIR ON)


find_package(Qt6 REQUIRED COMPONENTS Widgets)

set(SOURCES
    main.cpp
    gui.cpp
    resources.qrc
)

set(HEADERS
    gui.h
)

add_executable(Tenna ${SOURCES} ${HEADERS})

target_link_libraries(Tenna PRIVATE Qt6::Widgets)

