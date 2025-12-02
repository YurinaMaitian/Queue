cmake_minimum_required(VERSION 3.30)
project(Queue)

set(CMAKE_CXX_STANDARD 20)

add_library(Queue INTERFACE
        include/MyQueue/SequentialQueue.h
)

target_include_directories(Queue INTERFACE
        $<BUILD_INTERFACE:${CMAKE_CURRENT_SOURCE_DIR}/include>
        $<INSTALL_INTERFACE:include>
)

