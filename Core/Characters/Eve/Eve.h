#pragma once
#include <vector>

#include "Core/Entities/NPC.h"

class Eve : public NPC {
public:
    Eve();

    void GetInfo() override;
    void GetItem();

    ~Eve() override = default;
};#pragma once
