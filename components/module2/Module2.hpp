#include "ModuleTask.hpp"

class Module2 : public ModuleTask
{
public:
    ~Module2() override = default;

    void initTask() override;
    void taskLoop() override;
};