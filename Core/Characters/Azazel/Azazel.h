#pragma once
#include <vector>

#include "Core/Entities/NPC.h"

class Azazel : public NPC {
public:
    Azazel();

    void GetInfo() override;
    void GetItem();

    ~Azazel() override = default;
};#pragma once
