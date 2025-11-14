#include "Module2.hpp"
#include <iostream>
#include <freertos/FreeRTOS.h>
#include <freertos/task.h>

void Module2::initTask()
{
    std::cout << "[Module2] Init" << std::endl;
}

void Module2::taskLoop()
{
    int count = 0;
    while (true)
    {
        std::cout << "[Module2] Running task loop" << count << std::endl;
        count++;
        vTaskDelay(pdMS_TO_TICKS(10)); // Delay 1 second
    }
}   