#pragma once
#include <vector>

#include "Core/Entities/NPC.h"

class Keeper : public NPC {
public:
    Keeper();

    void GetInfo() override;
    void GetItem();

    ~Keeper() override = default;
};#pragma once
