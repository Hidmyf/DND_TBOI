#pragma once
#include <vector>

#include "Core/Entities/NPC.h"

class Lilith : public NPC {
public:
    Lilith();

    void GetInfo() override;
    void GetItem();

    ~Lilith() override = default;
};#pragma once
