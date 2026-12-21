#pragma once
#include <string>
#include <iostream>

using namespace std;

class NPC {
protected:
	string name{ "npc" };
    float health{ 3.0f };

    float speed{ 1.00f };
    float speed_multiplier{ 1.00f };

    float tears{ 2.73f };
    float tears_multiplier{ 1.00f };

    float range{ 6.50f };
    float range_multiplier{ 1.00f };

    float shot_speed{ 1.00f };

    float damage{ 3.50f };
    float damage_multiplier{ 1.00f };

    float luck{ 0.00f };
	//
	//short lvl = 1;
    //
public:
	bool isEnemy = true;
    float GetHealth() { return health; }
    float GetSpeed() { return speed; }
    float GetTears() { return tears; }
    float GetTearsMultiplier() { return tears_multiplier; }
    float GetDamage() { return damage; }
    float GetDamageMultiplier() { return damage_multiplier; }
    float GetRange() { return range; }
    float GetRangeMultiplier() { return range_multiplier; }
    float GetShotSpeed() { return shot_speed; }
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