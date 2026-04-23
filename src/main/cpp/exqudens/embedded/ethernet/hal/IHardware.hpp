#pragma once

#include <cstdint>
#include <array>

#include "exqudens/embedded/ethernet/hal/export.hpp"

namespace exqudens {

    class EXQUDENS_EMBEDDED_ETHERNET_HAL_EXPORT IHardware {

        public:

            virtual std::array<char, 32> getVersion() = 0;

            virtual int32_t mainInit() = 0;

            virtual uint32_t getTick() = 0;

            virtual void delay(uint32_t milliSeconds) = 0;

            virtual void setGreenLedState(bool state) = 0;

            virtual bool getGreenLedState() = 0;

            virtual void setBlueLedState(bool state) = 0;

            virtual bool getBlueLedState() = 0;

            virtual void setRedLedState(bool state) = 0;

            virtual bool getRedLedState() = 0;

            virtual void ethernetInitServer() = 0;

            virtual void ethernetProcess() = 0;

            virtual ~IHardware() = default;

    };

}
