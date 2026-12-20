#pragma once
#include <vector>

#include "Core/Entities/NPC.h"

class Apollyon : public NPC {
public:
    Apollyon();

    void GetInfo() override;
    void GetItem();

    ~Apollyon() override = default;
};#pragma once
