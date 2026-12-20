#pragma once
#include <vector>

#include "Core/Entities/NPC.h"

class BlueBaby : public NPC {
public:
    BlueBaby();

    void GetInfo() override;
    void GetItem();

    ~BlueBaby() override = default;
};#pragma once
