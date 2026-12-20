#include "Lost.h"

Lost::Lost(string name) : Lost() {
    tname = "Потеряный";
    isEnemy = false;
}

void Lost::GetInfo() {
    NPC::GetInfo();
}

void Lost::GetItem() {

};