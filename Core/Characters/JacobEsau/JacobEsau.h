#pragma once
#include <vector>

#include "Core/Entities/NPC.h"

class JacobEsau : public NPC {
public:
    JacobEsau();

    void GetInfo() override;
    void GetItem();

    ~JacobEsau() override = default;
};#pragma once
