cmake_minimum_required(VERSION 3.10)

project(scr_include_demo)

option(USE_DEBUG "Enable debug print" OFF)

include_directories(include)

add_library(calculator SHARED
	scr/calculator.cpp
	)

add_executable(main
	scr/main.cpp
	)

target_link_libraries(main
	calculator
	)

if(USE_DEBUG)
	target_compile_definitions(main PRIVATE ENABLE_DEBUG)
endif()
