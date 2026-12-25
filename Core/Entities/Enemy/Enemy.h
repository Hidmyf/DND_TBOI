#pragma once
#include "../NPC/NPC.h"

class Enemy : public NPC {
public:
    Enemy();
    Enemy(std::string name);
    Enemy(std::string name, float damage);
    Enemy(std::string name, float damage, float health);
    //Enemy(string name, float damage, float health, float armor);
    ~Enemy() override;
};