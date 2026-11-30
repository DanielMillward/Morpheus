#include <morpheus/morpheus.hpp>
#include <iostream>

void morpheus::Simulator::save_run_data()
{
    std::cout << "Saving run, final time was " << this->_sim_time.count() << std::endl;
}

void morpheus::Simulator::advance(std::chrono::nanoseconds increment)
{
    std::cout << "advancing time..." << std::endl;
    this->_sim_time += increment;
}