#include "Module1.hpp"
#include <iostream>
#include <freertos/FreeRTOS.h>
#include <freertos/task.h>

void Module1::initTask()
{
    std::cout << "[Module1] Init" << std::endl;
}

void Module1::taskLoop()
{
    int count = 0;
    while (true)
    {
        std::cout << "[Module1] Running task loop" << count << std::endl;
        count++;
        vTaskDelay(pdMS_TO_TICKS(10)); // Delay 1 second
    }
}