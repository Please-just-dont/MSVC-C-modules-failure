cmake_minimum_required(VERSION 4.0)



set(CMAKE_CXX_SCAN_FOR_MODULES TRUE)




set(CMAKE_CXX_STANDARD 23)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_VERBOSE_MAKEFILE ON)
set(CMAKE_CXX_EXTENSIONS OFF)



project(my_project
VERSION 0.1
  LANGUAGES CXX C ASM
        
)







add_executable(main 
    ${CMAKE_CURRENT_SOURCE_DIR}/main.cpp
)




 
add_library(serialisation_module OBJECT)

target_sources(serialisation_module
    PUBLIC
    FILE_SET CXX_MODULES
    FILES
    ${CMAKE_CURRENT_SOURCE_DIR}/serialisation_module.cppm
    )

add_subdirectory(${CMAKE_CURRENT_SOURCE_DIR}/Glaze)

target_link_libraries(serialisation_module PRIVATE glaze::glaze)


target_link_libraries(main PUBLIC serialisation_module)



