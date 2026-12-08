#include <Arduino.h>
#include <iostream>
#include <morpheus/morpheus.hpp>

// The simulator can only be accessed from functions in this file
namespace
{
    morpheus::Simulator *active_simulator = nullptr;
}

namespace morpheus::arduino
{
    void run(void (*setup)(), void (*loop)(), Simulator &simulator)
    {
        active_simulator = &simulator;
        setup();
        std::cout << "Called setup" << std::endl;
    }
}

void digitalWrite(uint8_t pin, uint8_t val)
{
    std::cout << "Wrote value " << val << " to pin " << pin << std::endl;
    active_simulator->advance(std::chrono::seconds(val));
}