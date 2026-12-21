#pragma once
#include "../NPC/NPC.h"

class Enemy : public NPC {
public:
    Enemy();
    Enemy(string name);
    Enemy(string name, float damage);
    Enemy(string name, float damage, float health);
    //Enemy(string name, float damage, float health, float armor);
    ~Enemy() override;
};