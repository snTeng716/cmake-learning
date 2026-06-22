cmake_minimum_required(VERSION 3.10)

project(multi_files_demo)

set(SRC_LIST
	main.cpp
	add.cpp
	print.cpp
)

add_executable(main ${SRC_LIST})
