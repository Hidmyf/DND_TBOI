#include "NPC.h"

void NPC::GetInfo() {
    cout <<
        "Имя: " << name <<
        "\nЗдоровье: " << health <<
        "\nУрон: " << damage <<
        "\nМножитель урона: " << damage_multiplier <<
        "\nСкорострельность: " << tears <<
        "\nДальность: " << range <<
        "\nСкорость выстрела: " << shot_speed <<
        "\nСкорость: " << speed <<
        "\nУдача: " << luck << endl;
}