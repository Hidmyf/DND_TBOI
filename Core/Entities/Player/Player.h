#pragma once
#include <memory>
#include <vector>
#include "../NPC/NPC.h"
#include "Core/Items/Item.h"

struct BaseStats {
    float health{ 3.0f };

    float speed{ 1.00f };

    float tears{ 2.73f };
    float tears_multiplier{ 1.00f };

    float range{ 6.50f };
    float range_multiplier{ 1.00f };

    float shot_speed{ 1.00f };

    float damage{ 3.50f };
    float damage_multiplier{ 1.00f };

    float luck{ 0.00f };
};

class Player {

private:
    std::unique_ptr<NPC> currentCharacter{ nullptr };
    std::vector<std::unique_ptr<PassiveItem>> passiveItems;
    std::unique_ptr<ActiveItem> activeItem{ nullptr };
    BaseStats baseStats;
public:
    void Create(std::unique_ptr<NPC> character);
    void AddPassiveItem(std::unique_ptr<PassiveItem> item);
    void AddActiveItem(std::unique_ptr<ActiveItem> item);
    NPC* GetCharacter();
    void Recalculate();
};