#include <morpheus/morpheus.hpp>
#include <Arduino.h>

void setup();
void loop();

int main()
{
    // The simulator only talks to the mock Arduino
    morpheus::Simulator sim{};

    // The mock arduino is the in-between for your firmware and the simulator. It calls the sim-specific functions on behalf of your code
    morpheus::arduino::run(setup, loop, sim);

    sim.save_run_data();
}