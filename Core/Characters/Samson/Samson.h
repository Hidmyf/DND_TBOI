#pragma once
#include <vector>

#include "Core/Entities/NPC/NPC.h"

class Samson : public NPC {
public:
    Samson();

    void GetInfo() override;
    void GetItem();

    ~Samson() override = default;
};