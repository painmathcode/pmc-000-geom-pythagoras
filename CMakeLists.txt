# 1. Specify the minimum required CMake version
cmake_minimum_required(VERSION 3.20)

# 2. Define the project name, version, and programming language
project(pmc-000-geom-pythagoras
	VERSION 0.1.0
	LANGUAGES CXX
)

# 3. Enforce C++20 globally without compiler-specific extensions
set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

# 4. Build the reusable geometry core as a library named pythagoras_lib
add_library(pythagoras_lib
	src/pythagoras.cpp
)

# 5. Tell the build system where the header files are located (i.e. include/ directory)
target_include_directories(pythagoras_lib
	PUBLIC
		${CMAKE_CURRENT_SOURCE_DIR}/include
)

# 6. Enable strict compiler warnings for clean C++ engineering
if(MSVC)
	target_compile_options(pythagoras_lib PRIVATE /W4)
else()
	target_compile_options(pythagoras_lib PRIVATE -Wall -Wextra -Wpedantic)
endif()

# 7. Name the executable built from our main.cpp as pythagoras_app
add_executable(pythagoras_app
	src/main.cpp
)

# 8. Link our custom geometry library specified in # 4. above to the main executable
target_link_libraries(pythagoras_app
	PRIVATE
		pythagoras_lib
)

# 9. Enable CTest support for the project
enable_testing()

# 10. Build the unit test executable from tests/test_main.cpp
add_executable(pythagoras_test
	tests/test_main.cpp
)

# 11. Link the reusable geometry library to the test executable
target_link_libraries(pythagoras_test
	PRIVATE
		pythagoras_lib
)

# 12. Register the test target with CTest
add_test(
	NAME PythagorasUnitTests
	COMMAND pythagoras_test
)

