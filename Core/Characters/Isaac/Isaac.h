#pragma once
#include <vector>

#include "Core/Entities/NPC/NPC.h"

//struct Spell {
//    string name{ "spell" };
//    unsigned int damage{ 1 };
//};

class Isaac : public NPC {
//protected:
//    short intellect{ 29 };
//    vector<Spell> spells;
public:
    Isaac();
    //void Create() override;
    void GetInfo() override;
    void GetItem();
    //void Relaculate() override;
    //void LearnSpell();
    ~Isaac() override = default;

    //friend class Paladin;
};