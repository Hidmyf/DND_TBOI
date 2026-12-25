#include "Enemy.h"

using namespace std;

Enemy::Enemy() {
    name = "Злодей"; health = 10; damage = 5;
}
Enemy::Enemy(string name) : Enemy() { this->name = name; }
Enemy::Enemy(string name, float damage) : Enemy(name) { this->damage = damage; }
Enemy::Enemy(string name, float damage, float health) : Enemy(name, damage) { this->health = health; }
//Enemy::Enemy(string name, unsigned int damage, unsigned int health, unsigned int armor) : Enemy(name, damage, health) { this->armor = armor; }
Enemy::~Enemy() {
    cout << name << " не спеша, без суеты деструктурируется" << endl;
}