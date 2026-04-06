# Add executable for GraphBasic
add_executable(GraphBasic GraphBasic.cpp)

# Link the executable with the graph library
target_link_libraries(GraphBasic PRIVATE graph)
