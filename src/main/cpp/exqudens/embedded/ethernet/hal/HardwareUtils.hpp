#pragma once

#include <array>

#include "exqudens/embedded/ethernet/hal/export.hpp"

namespace exqudens {

    class EXQUDENS_EMBEDDED_ETHERNET_HAL_EXPORT HardwareUtils {

        public:

            static std::array<char, 32> getVersion();

            HardwareUtils() = delete;

            ~HardwareUtils() = delete;

    };

}
