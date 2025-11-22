cmake_minimum_required(VERSION 3.20)
project(lab1template)

set(CMAKE_CXX_FLAGS "${CMAKE_CXX_FLAGS} -Wall -Wextra -pedantic")
set(CMAKE_CXX_STANDARD 20)

add_executable(lab9template main.cpp
        door.cpp
        door.hpp
        room.cpp
        room.hpp
        mazeGame.cpp
        maze.cpp
        maze.hpp
        factory.cpp
        wall.hpp
        factory.hpp
        mazeGame.hpp)
