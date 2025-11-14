#pragma once
#include <freertos/FreeRTOS.h>
#include <freertos/task.h>

class ModuleTask
{

public:
    virtual ~ModuleTask() {};

    void startTask(const char *taskName, uint32_t stack, int priority)
    {
        xTaskCreate(&ModuleTask::taskEntryPoint, taskName, stack, this, priority, nullptr);
    }

protected:
    virtual void initTask() = 0;
    virtual void taskLoop() = 0;

private:
    static void taskEntryPoint(void *instance)
    {
        ModuleTask *task = static_cast<ModuleTask *>(instance);
        task->initTask();
        task->taskLoop();
        vTaskDelete(nullptr);
    }
};