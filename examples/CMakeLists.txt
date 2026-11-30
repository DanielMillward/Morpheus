add_executable(sample_rocket
    sample_rocket/main.cpp
)

target_link_libraries(sample_rocket PRIVATE
    Morpheus::Morpheus
)

set_target_properties(sample_rocket PROPERTIES
    EXCLUDE_FROM_ALL TRUE
    EXCLUDE_FROM_DEFAULT_BUILD TRUE
)

add_custom_command(TARGET sample_rocket POST_BUILD
    COMMAND ${CMAKE_COMMAND} -E copy_if_different
        "${CMAKE_CURRENT_SOURCE_DIR}/sample_rocket/config.json"
        "$<TARGET_FILE_DIR:sample_rocket>/config.json" # <TARGET_FILE_DIR:sample_rocket> ==  directory of sample_rocket executable
    COMMENT "Copying example JSON config over"
    VERBATIM
)