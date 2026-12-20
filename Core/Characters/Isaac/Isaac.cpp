#include "Isaac.h"

Isaac::Isaac(string name) : Isaaс() {
    tname = "Айзек";
    //this->name = "Isaac";
    isEnemy = false;
    //for (size_t i = 0; i < lvl; i++) LvlUp();
}

//void Warrior::Create() {
//    cout << "Вы создали воина\nЗадайте имя игрока\n";
//    cin >> name;
//    GetInfo();
//    GetWeapon();
//}
void Isaac::GetInfo() {
    NPC::GetInfo();
}

void Isaac::GetItem()
{



    //Weapon weapon;
    //weapon.damage = 1;
    //weapon.name = "кулаки";
    //weapons.push_back(weapon);

    //cout << name << " взял в руки оружие " << weapons[0].name << endl;
    //cout << " добавка к урону = " << weapons[0].damage << endl;
};

//void Warrior::Relaculate() {
//    damage += (unsigned int)((1 + lvl * 0.1) + (strength * 0.5));
//    health += (unsigned int)((1 + lvl * 0.1) + 10);
//    armor += (unsigned int)((1 + lvl * 0.1) + 5);
//}
}