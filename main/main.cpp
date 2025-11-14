#include <iostream>
#include "ModuleManager.hpp"

extern "C" void app_main(void)
{
    static ModuleManager moduleManager{};
    moduleManager.startAllModules();
}