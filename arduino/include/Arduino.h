#include <cstdint>
#include <morpheus/morpheus.hpp>

namespace morpheus::arduino
{
    void run(
        void (*setup)(),
        void (*loop)(),
        Simulator &simulator);
}

void digitalWrite(uint8_t pin, uint8_t val);