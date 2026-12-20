#pragma once
#include <vector>

#include "Core/Entities/NPC.h"

class Magdalene : public NPC {
public:
    Magdalene();

    void GetInfo() override;
    void GetItem();

    ~Magdalene() override = default;
};