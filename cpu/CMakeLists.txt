
# -------------------------------------------------
# CPU Emulation
# -------------------------------------------------

project(cpus CXX)

# --- ARM7TDMI ------------------------------------

add_library(arm7tdmi SHARED
    src/arm7tdmi/ARM7TDMI.cxx
    src/arm7tdmi/Types.cxx
)
target_include_directories(arm7tdmi PUBLIC src)

# --- ARM7TDMI Unit Tests -------------------------

add_executable(test_arm7tdmi
    test/arm7tdmi/Test_Registers.cxx
)
target_link_libraries(test_arm7tdmi
    arm7tdmi
    GTest::gtest
    GTest::gtest_main
)
