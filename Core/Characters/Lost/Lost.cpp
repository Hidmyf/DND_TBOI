#include "Lost.h"

Lost::Lost() {
    name = "Потерянный";
    isEnemy = false;
}

void Lost::GetInfo() {
    NPC::GetInfo();
}

void Lost::GetItem() {

};