#pragma once

#include "exqudens/embedded/ethernet/hal/IHardware.hpp"

namespace exqudens {

    class EXQUDENS_EMBEDDED_ETHERNET_HAL_EXPORT Hardware : public IHardware {

        private:

            bool mainInitHasResult = false;
            int32_t mainInitResult = 1;

        public:

            std::array<char, 32> getVersion() override;

            int32_t mainInit() override;

            uint32_t getTick() override;

            void delay(uint32_t milliSeconds) override;

            void setGreenLedState(bool state) override;

            bool getGreenLedState() override;

            void setBlueLedState(bool state) override;

            bool getBlueLedState() override;

            void setRedLedState(bool state) override;

            bool getRedLedState() override;

            void ethernetInitServer() override;

            void ethernetProcess() override;

            ~Hardware() override;

    };

}
