#include "NPC.h"

using namespace std;

void NPC::GetInfo() {
    cout <<
        "Имя: " << name <<
        "\nЗдоровье: " << health <<
        "\nУрон: " << damage <<
        "\nСкорострельность: " << tears <<
        "\nДальность: " << range <<
        "\nСкорость выстрела: " << shot_speed <<
        "\nСкорость: " << speed <<
        "\nУдача: " << luck << endl;
}

void  NPC::Recalculate() {};