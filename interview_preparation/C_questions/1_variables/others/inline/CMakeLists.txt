cmake_minimum_required(VERSION 3.10)

project(InlineExample C)

# Use C11 standard
set(CMAKE_C_STANDARD 11)
set(CMAKE_C_STANDARD_REQUIRED ON)

# Create executable
add_executable(InlineExample
    src/intline.c
    src/inline1.c
    src/inline2.c
)

# Include header files
target_include_directories(InlineExample PRIVATE
    ${CMAKE_CURRENT_SOURCE_DIR}/inc
)
