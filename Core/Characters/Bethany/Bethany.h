#pragma once
#include <vector>

#include "Core/Entities/NPC.h"

class Bethany : public NPC {
public:
    Bethany();

    void GetInfo() override;
    void GetItem();

    ~Bethany() override = default;
};#pragma once
