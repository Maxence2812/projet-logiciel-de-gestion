cmake_minimum_required(VERSION 4.0)
project(projet_logiciel_de_gestion)

set(CMAKE_CXX_STANDARD 14)

include_directories(.)

add_executable(projet_logiciel_de_gestion
        gestion.cpp
        gestion.h
        main.cpp
        utilisateur.cpp
        utilisateur.h)
