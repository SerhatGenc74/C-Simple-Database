 cmake_minimum_required(VERSION 3.28.1)
 project(SIMPLE_DATABASE C)

 add_executable(DATABASE)

 target_sources(DATABASE
    PRIVATE
        src/Database/main.c
        src/Database/Database.c
        src/Database/Menu.c
 )
 
 target_compile_options(DATABASE PRIVATE -Wall -Wextra)
 
 target_include_directories(DATABASE PRIVATE inc)