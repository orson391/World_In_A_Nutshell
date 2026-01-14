cmake_minimum_required(VERSION 3.12) # SDL3 works best with 3.12+ for better package discovery
project(World_In_A_Nutshell VERSION 1.0)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Collect all .cpp files in src/
file(GLOB SOURCES "src/*.cpp")

# Add executable
add_executable(World_In_A_Nutshell ${SOURCES})

# Find SDL3 Packages (Works for both Windows vcpkg and Linux source installs)
find_package(SDL3 REQUIRED CONFIG)
find_package(SDL3_image REQUIRED CONFIG)
find_package(SDL3_net REQUIRED CONFIG)
find_package(SDL3_ttf REQUIRED CONFIG)
find_package(SDL3_mixer REQUIRED CONFIG)

# Link Libraries (Targets automatically handle include directories)
target_link_libraries(World_In_A_Nutshell PRIVATE
    SDL3::SDL3
    SDL3_image::SDL3_image
    SDL3_net::SDL3_net
    SDL3_ttf::SDL3_ttf
    SDL3_mixer::SDL3_mixer
)

# Assets copy
add_custom_command(TARGET World_In_A_Nutshell POST_BUILD
    COMMAND ${CMAKE_COMMAND} -E copy_directory
    "${CMAKE_SOURCE_DIR}/assets" 
    "$<TARGET_FILE_DIR:World_In_A_Nutshell>/assets"
)
