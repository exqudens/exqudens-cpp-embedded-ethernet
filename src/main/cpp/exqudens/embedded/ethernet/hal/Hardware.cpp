#include <string.h>

#include "exqudens/embedded/ethernet/hal/Hardware.hpp"
#include "exqudens/embedded/ethernet/hal/HardwareUtils.hpp"
#include "main.h"
#include "exqudens_tcp_echoserver.h"
#include "lwip.h"

namespace exqudens {

    std::array<char, 32> Hardware::getVersion() {
        return HardwareUtils::getVersion();
    }

    int32_t Hardware::mainInit() {
        if (!mainInitHasResult) {
            mainInitResult = main_init();
            mainInitHasResult = true;
        }
        return mainInitResult;
    }

    uint32_t Hardware::getTick() {
        return HAL_GetTick();
    }

    void Hardware::delay(uint32_t milliSeconds) {
        HAL_Delay(milliSeconds);
    }

    void Hardware::setGreenLedState(bool state) {
        if (state) {
            HAL_GPIO_WritePin(LD1_GPIO_Port, LD1_Pin, GPIO_PIN_SET);
        } else {
            HAL_GPIO_WritePin(LD1_GPIO_Port, LD1_Pin, GPIO_PIN_RESET);
        }
    }

    bool Hardware::getGreenLedState() {
        return (bool) HAL_GPIO_ReadPin(LD1_GPIO_Port, LD1_Pin);
    }

    void Hardware::setBlueLedState(bool state) {
        if (state) {
            HAL_GPIO_WritePin(LD2_GPIO_Port, LD2_Pin, GPIO_PIN_SET);
        } else {
            HAL_GPIO_WritePin(LD2_GPIO_Port, LD2_Pin, GPIO_PIN_RESET);
        }
    }

    bool Hardware::getBlueLedState() {
        return (bool) HAL_GPIO_ReadPin(LD2_GPIO_Port, LD2_Pin);
    }

    void Hardware::setRedLedState(bool state) {
        if (state) {
            HAL_GPIO_WritePin(LD3_GPIO_Port, LD3_Pin, GPIO_PIN_SET);
        } else {
            HAL_GPIO_WritePin(LD3_GPIO_Port, LD3_Pin, GPIO_PIN_RESET);
        }
    }

    bool Hardware::getRedLedState() {
        return (bool) HAL_GPIO_ReadPin(LD3_GPIO_Port, LD3_Pin);
    }

    void Hardware::ethernetInitServer() {
        tcp_echoserver_init();
    }

    void Hardware::ethernetProcess() {
        MX_LWIP_Process();
    }

    Hardware::~Hardware() = default;

}
