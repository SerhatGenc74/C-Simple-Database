 cmake_minimum_required(VERSION 3.28.1)
 project(SIMPLE_DATABASE C)

 add_executable(DATABASE)

 target_sources(DATABASE
    PRIVATE
        src/main.c
 )
 target_include_directories(DATABASE PRIVATE inc)