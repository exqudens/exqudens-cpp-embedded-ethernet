#include <cstring>
#include <cstdlib>
#include <algorithm>

#include "exqudens/embedded/ethernet/Application.hpp"
#include "exqudens/embedded/ethernet/service/TaskService.hpp"

#ifdef USE_HAL_DRIVER
#include "exqudens/embedded/ethernet/hal/Hardware.hpp"
#endif

namespace exqudens {

    int Application::run() {
        int result = EXIT_SUCCESS;

#ifdef USE_HAL_DRIVER
        if (!hardware) {
            hardware = std::make_shared<Hardware>();
        }
#endif

        TaskService taskService = TaskService();
        result = taskService.run(hardware);
        hardware.reset();

        return result;
    }

    void Application::setHardware(const std::shared_ptr<IHardware>& value) {
        hardware = value;
    }

    std::shared_ptr<IHardware> Application::getHardware() {
        return hardware;
    }

}
