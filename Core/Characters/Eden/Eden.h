#pragma once
#include <vector>

#include "Core/Entities/NPC/NPC.h"

class Eden : public NPC {
public:
    Eden();

    void GetInfo() override;
    void GetItem();

    ~Eden() override = default;
};
