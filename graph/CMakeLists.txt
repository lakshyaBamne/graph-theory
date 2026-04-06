add_library(graph STATIC
    src/Edge.cpp
    src/Node.cpp
    src/Graph.cpp
)

# Specify include directories for the library
target_include_directories(graph
    PUBLIC
        $<BUILD_INTERFACE:${CMAKE_CURRENT_SOURCE_DIR}/include>
        $<INSTALL_INTERFACE:include>
    PRIVATE
        ${CMAKE_CURRENT_SOURCE_DIR}/src
)

add_subdirectory(examples)
add_subdirectory(graphUnitTests)
