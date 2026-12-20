#pragma once
#include <vector>

#include "Core/Entities/NPC.h"

class Lazarus : public NPC {
public:
    Lazarus();

    void GetInfo() override;
    void GetItem();

    ~Lazarus() override = default;
};#pragma once
