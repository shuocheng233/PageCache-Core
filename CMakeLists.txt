cmake_minimum_required(VERSION 3.14)
project(PageCacheCore CXX)

# Enforce C++20 standard
set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

# Configure strict compiler warnings & errors for GCC/Clang
if(CMAKE_CXX_COMPILER_ID MATCHES "GNU|Clang")
    add_compile_options(
        -Wall
        -Wextra
        -Wpedantic
        # --- Critical Warning-to-Error Upgrades for Systems Programming ---
        -Werror=unused-result       # Enforce [[nodiscard]] (prevent resource leaks)
        -Werror=return-type         # Prevent Undefined Behavior from missing return statements
        -Werror=uninitialized       # Prevent reading uninitialized raw memory/variables
        -Werror=maybe-uninitialized # Catch conditional uninitialized variables
        -Werror=conversion          # Prevent silent truncation (e.g., uint64_t to 32-bit FrameId)
        -Werror=sign-compare        # Prevent signed vs unsigned integer mismatch bugs
        -Werror=shadow              # Prevent variable shadowing in nested scopes/locks
    )
endif()

# Build the core pagecache library
add_library(pagecache_core
    src/memory_pool.cpp
    # src/buffer_pool.cpp  # (Uncomment as you add your other implementation files)
)

# Export the header directory for dependent targets including tests
target_include_directories(pagecache_core PUBLIC ${CMAKE_CURRENT_SOURCE_DIR}/include)

# Enable CTest and include the tests subdirectory
enable_testing()
add_subdirectory(tests)