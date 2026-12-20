#pragma once
#include <vector>

#include "Core/Entities/NPC.h"

class Lost : public NPC {
public:
    Lost();

    void GetInfo() override;
    void GetItem();

    ~Lost() override = default;
};#pragma once
