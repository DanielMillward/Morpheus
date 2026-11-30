add_library(morpheus_arduino
    src/Arduino.cpp
)

add_library(Morpheus::Arduino ALIAS morpheus_arduino)

target_include_directories(morpheus_arduino PUBLIC
    ${CMAKE_CURRENT_SOURCE_DIR}/include
)

target_link_libraries(morpheus_arduino PRIVATE
    Morpheus::Morpheus
)