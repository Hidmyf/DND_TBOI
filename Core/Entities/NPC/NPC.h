#pragma once
#include <string>
#include <iostream>

using namespace std;

class NPC {
protected:
	string name{ "npc" };
    float health{ 3.0f };
	float damage{ 3.5f };
    float damage_multiplier{ 1.0f };
    float tears{ 2.73f };
    float range{ 6.5f };
    float shot_speed{ 1.0f };
    float speed{ 1.0f };
    float luck{ 0.0f };
	//
	//short lvl = 1;
    //
public:
	bool isEnemy = true;
    float GetHealth() { return health; }
    float GetDamage() { return damage; }
    float GetDamageMultiplier() { return damage_multiplier; }
    float GetTears() { return tears; }
    float GetRange() { return range; }
    float GetShotSpeed() { return shot_speed; }
    float GetSpeed() { return speed; }
    float GetLuck() { return luck; }

    void SetHealth(float health) { this->health = health; }

    string GetName() { return name; }
    void SetName(string name) { this->name = name; }

    virtual void GetInfo();
    virtual void Create() {}
    //
    //void LvlUp();
    //virtual void Relaculate();
    //
    virtual ~NPC() {
        cout << name << " Дорогой дневник, сегодня я умер." << endl;
    }
};