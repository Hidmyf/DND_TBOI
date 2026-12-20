#pragma once
#include <vector>

#include "Core/Entities/NPC.h"

class Forgotten : public NPC {
public:
    Forgotten();

    void GetInfo() override;
    void GetItem();

    ~Forgotten() override = default;
};#pragma once
