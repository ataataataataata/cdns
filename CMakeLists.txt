cmake_minimum_required(VERSION 4.2)
project(cdns C)

set(CMAKE_C_STANDARD 11)

add_executable(cdns main.c
        socket.h
        socket.c
        parser.h
        packet.h
        packet.c)
