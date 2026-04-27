cmake_minimum_required(VERSION 3.26)

# --------------------------------------------------
# Global Settings 
# --------------------------------------------------

if(NOT CMAKE_BUILD_TYPE)
    set(CMAKE_BUILD_TYPE "Debug")
endif()

# --------------------------------------------------
# Global Dependencies
# --------------------------------------------------

if("${CMAKE_BUILD_TYPE}" STREQUAL "Debug")

    include(FetchContent)

    # --- GoogleTest -------------------------------
    FetchContent_Declare(
        googletest
        GIT_REPOSITORY https://github.com/google/googletest.git
        GIT_TAG        v1.17.0
        GIT_SHALLOW    ON
        EXCLUDE_FROM_ALL
    )
    FetchContent_MakeAvailable(googletest)

endif()

# --------------------------------------------------
# GBA
# --------------------------------------------------

project(gba CXX)
add_subdirectory(cpu)