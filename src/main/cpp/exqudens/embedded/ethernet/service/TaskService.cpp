#include <cstdlib>

#include "exqudens/embedded/ethernet/service/TaskService.hpp"

namespace exqudens {

    int32_t TaskService::run(const std::shared_ptr<IHardware>& hardware) {
        int32_t result = (hardware) ? EXIT_SUCCESS : EXIT_FAILURE;

        if (result != EXIT_SUCCESS) {
            return result;
        }

        result = hardware->mainInit();

        if (result != EXIT_SUCCESS) {
            return result;
        }

        hardware->ethernetInitServer();

        stopped = false;

        while (!stopped) {
            hardware->ethernetProcess();

            /* if (!hardware->getGreenLedState()) {
                hardware->setGreenLedState(true);
                hardware->delay(500);
                hardware->setGreenLedState(false);
                hardware->delay(500);
            }
            if (!hardware->getBlueLedState()) {
                hardware->setBlueLedState(true);
                hardware->delay(500);
                hardware->setBlueLedState(false);
                hardware->delay(500);
            }
            if (!hardware->getRedLedState()) {
                hardware->setRedLedState(true);
                hardware->delay(500);
                hardware->setRedLedState(false);
                hardware->delay(500);
            } */
        }

        return result;
    }

    void TaskService::stop() {
        stopped = true;
    }

}
