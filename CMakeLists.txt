cmake_minimum_required(VERSION 4.3)
project(06_Cesar)

set(CMAKE_CXX_STANDARD 14)

add_executable(06_Cesar
        main.cpp
        chiffrement.cpp
        chiffrement.h
        dechiffrement.cpp
        dechiffrement.h)
