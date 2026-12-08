#include <morpheus/morpheus.hpp>

int main()
{
    // The simulator only talks to the mock Arduino
    morpheus::Simulator sim{};

    sim.save_run_data();
}