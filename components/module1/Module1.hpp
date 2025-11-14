#pragma once
#include "ModuleTask.hpp"

class Module1 : public ModuleTask
{
public:
    ~Module1() override = default;

    void initTask() override;
    void taskLoop() override;
};