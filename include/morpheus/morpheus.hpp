#pragma once
#include <chrono>

namespace morpheus
{

    class Simulator
    {
    public:
        void save_run_data();
        void advance(std::chrono::nanoseconds increment);

    private:
        std::chrono::nanoseconds _sim_time;
    };

}