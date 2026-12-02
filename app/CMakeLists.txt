cmake_minimum_required(VERSION 3.16)
set(PROJECT_NAME mini-ota)
project(PROJECT_NAME LANGUAGES CXX C ASM)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)
set(CMAKE_CXX_STANDARD 23)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS ON)
set(CMAKE_AUTOMOC ON)
set(CMAKE_C_STANDARD 21)
set(CMAKE_C_STANDARD_REQUIRED ON)

find_package(Qt6 REQUIRED COMPONENTS
  Core
  Widgets
  Charts
)

set(SRC
  ${CMAKE_CURRENT_SOURCE_DIR}/src/main.cc
  ${CMAKE_CURRENT_SOURCE_DIR}/src/main-windows.cc
)

set(HEADS
  ${CMAKE_CURRENT_SOURCE_DIR}/inc/main-windows.hh
)

set(INC
  ${CMAKE_CURRENT_SOURCE_DIR}/inc/
)

add_executable(${PROJECT_NAME}
  ${SRC}
  ${HEADS}
)

target_include_directories(${PROJECT_NAME} PRIVATE
  ${INC}
)

target_link_libraries(${PROJECT_NAME} PRIVATE
  Qt6::Core
  Qt6::Widgets
  Qt6::Charts
)
