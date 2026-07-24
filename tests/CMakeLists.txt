# Locate GoogleTest package
find_package(GTest REQUIRED)

# Define the unit test executable
add_executable(unit_tests
    unit/test_memory_pool.cpp
)

# Link against the core library and system GoogleTest
target_link_libraries(unit_tests
    PRIVATE
        pagecache_core
        GTest::gtest
)

# Automatically discover and register test cases for CTest
include(GoogleTest)
gtest_discover_tests(unit_tests)