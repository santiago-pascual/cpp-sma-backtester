cmake_minimum_required(VERSION 3.20)

project(
    SMA_Backtester
    VERSION 0.1.0
    LANGUAGES CXX
)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

# Core library
add_library(backtest_core STATIC
    src/indicators.cpp
)

target_include_directories(backtest_core PUBLIC
    include
)

# Application
add_executable(sma_backtester
    app/main.cpp
)

target_link_libraries(sma_backtester PRIVATE
    backtest_core
)

# Automated testing
enable_testing()

add_executable(backtest_tests
    tests/test_indicators.cpp
)

target_link_libraries(backtest_tests PRIVATE
    backtest_core
)

add_test(
    NAME indicators_test
    COMMAND backtest_tests
)
# Compiler warnings
if(MSVC)

    target_compile_options(backtest_core PRIVATE /W4)
    target_compile_options(sma_backtester PRIVATE /W4)
    target_compile_options(backtest_tests PRIVATE /W4)

elseif(CMAKE_CXX_COMPILER_ID MATCHES "GNU|Clang")

    target_compile_options(backtest_core PRIVATE
        -Wall -Wextra -Wpedantic
    )

    target_compile_options(sma_backtester PRIVATE
        -Wall -Wextra -Wpedantic
    )

    target_compile_options(backtest_tests PRIVATE
        -Wall -Wextra -Wpedantic
    )

endif()
