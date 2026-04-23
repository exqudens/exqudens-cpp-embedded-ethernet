#pragma once

#include <cstdint>
#include <array>
#include <memory>

#include "exqudens/embedded/ethernet/export.hpp"
#include "exqudens/embedded/ethernet/hal/IHardware.hpp"

namespace exqudens {

    class EXQUDENS_EMBEDDED_ETHERNET_EXPORT TaskService {

        private:

            bool stopped = false;

        public:

            int32_t run(const std::shared_ptr<IHardware>& hardware);

            void stop();

    };

}
