#pragma once

#include <cstdint>
#include <array>
#include <memory>

#include "exqudens/embedded/ethernet/export.hpp"
#include "exqudens/embedded/ethernet/hal/IHardware.hpp"

namespace exqudens {

    class EXQUDENS_EMBEDDED_ETHERNET_EXPORT Application {

        private:

            inline static std::shared_ptr<IHardware> hardware = {};

        public:

            static int run();

            static void setHardware(const std::shared_ptr<IHardware>& value);

            static std::shared_ptr<IHardware> getHardware();

            Application() = delete;

            ~Application() = delete;

    };

}
