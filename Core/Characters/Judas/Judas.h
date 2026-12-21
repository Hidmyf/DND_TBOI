#pragma once
#include <vector>

#include "Core/Entities/NPC/NPC.h"

class Judas : public NPC {
public:
    Judas();

    void GetInfo() override;
    void GetItem();

    ~Judas() override = default;
};
