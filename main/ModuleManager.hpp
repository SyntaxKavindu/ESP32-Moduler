#pragma once
#include "Module1.hpp"
#include "Module2.hpp"

class ModuleManager
{
public:
    ModuleManager() = default;
    ~ModuleManager() = default;

    void startAllModules()
    {
        module1.startTask("Module1Task", 2048, 1);
        module2.startTask("Module2Task", 2048, 1);
    }

private:
    Module1 module1{};
    Module2 module2{};
};