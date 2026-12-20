#pragma once
#include <vector>

#include "Core/Entities/NPC.h"

class Cain : public NPC {
public:
    Cain();

    void GetInfo() override;
    void GetItem();

    ~Cain() override = default;
};#pragma once
