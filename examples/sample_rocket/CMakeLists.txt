# Your custom flight code (e.g. control loop, state matchine, etc)
add_executable(sample_rocket
    sim_main.cpp
    arduino_firmware/firmware.cpp
)

# Link the main simulator library Morpheus::Morpheus and the adapter for Arduino code Morpheus::Arduino
target_link_libraries(sample_rocket PRIVATE
    Morpheus::Morpheus
    Morpheus::Arduino
)

# Since it's an example don't built it unless we're wanting to
set_target_properties(sample_rocket PROPERTIES
    EXCLUDE_FROM_ALL TRUE
    EXCLUDE_FROM_DEFAULT_BUILD TRUE
)

# Copies over the YAML config file to the build directory
add_custom_command(TARGET sample_rocket POST_BUILD
    COMMAND ${CMAKE_COMMAND} -E copy_if_different
        "${CMAKE_CURRENT_SOURCE_DIR}/config.yaml"
        "$<TARGET_FILE_DIR:sample_rocket>/config.yaml" # <TARGET_FILE_DIR:sample_rocket> ==  directory of sample_rocket executable
    COMMENT "Copying example YAML config over"
    VERBATIM
)