# Your custom flight code (e.g. control loop, state matchine, etc)
add_executable(falling_point
    sim_main.cpp
)

# Link the main simulator library Morpheus::Morpheus and the adapter for Arduino code Morpheus::Arduino
target_link_libraries(falling_point PRIVATE
    Morpheus::Morpheus
    Morpheus::Arduino
)

# Since it's an example don't built it unless we're wanting to
set_target_properties(falling_point PROPERTIES
    EXCLUDE_FROM_ALL TRUE
    EXCLUDE_FROM_DEFAULT_BUILD TRUE
)

# Copies over the YAML config file to the build directory
add_custom_command(TARGET falling_point POST_BUILD
    COMMAND ${CMAKE_COMMAND} -E copy_if_different
        "${CMAKE_CURRENT_SOURCE_DIR}/config.yaml"
        "$<TARGET_FILE_DIR:falling_point>/config.yaml" # <TARGET_FILE_DIR:falling_point> ==  directory of falling_point executable
    COMMENT "Copying example YAML config over"
    VERBATIM
)