# Define the test executable
add_executable(GraphBasicTests GraphTests.cpp)

# Link against our `graph` library AND the `gtest_main` library
target_link_libraries(GraphBasicTests
  PRIVATE
    graph
    gtest_main
)

# This standard CMake/gtest macro automatically registers all TEST() macros with CTest
include(GoogleTest)
gtest_discover_tests(GraphBasicTests)
