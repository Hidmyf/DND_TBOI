#include "Player.h"
using namespace std;
void Player::Create(unique_ptr<NPC> character) {
        currentCharacter = move(character);

        if (currentCharacter) {
        baseStats.speed = currentCharacter->GetSpeed();
        baseStats.tears = currentCharacter->GetTears();
        baseStats.tears_multiplier = currentCharacter->GetTearsMultiplier();
        baseStats.damage = currentCharacter->GetDamage();
        baseStats.damage_multiplier = currentCharacter->GetDamageMultiplier();
        baseStats.range = currentCharacter->GetRange();
        baseStats.range_multiplier = currentCharacter->GetRangeMultiplier();
        baseStats.shot_speed = currentCharacter->GetShotSpeed();
        baseStats.luck = currentCharacter->GetLuck();
    }
    
    //currentCharacter->Create();
}

void Player::Recalculate() {
    if (!currentCharacter) return;
    float new_speed = baseStats.speed;
    float new_tears = baseStats.tears;
    float new_tears_multiplier = baseStats.tears_multiplier;
    float new_damage = baseStats.damage;
    float new_damage_multiplier = baseStats.damage_multiplier;
    float new_range = baseStats.range;
    float new_range_multiplier = baseStats.range_multiplier;
    float new_shot_speed = baseStats.shot_speed;
    float new_luck = baseStats.luck;

    for (const auto& item : passiveItems) {
        item->bonus_speed += new_speed;
        item->bonus_tears += new_tears;
        item->bonus_damage += new_damage;
        item->bonus_range += new_range;
        item->bonus_shot_speed += new_shot_speed;
        item->bonus_luck += new_luck;
    }
    new_damage *= new_damage_multiplier;
    new_tears *= new_tears_multiplier;
    new_range *= new_range_multiplier;

    currentCharacter->speed = new_speed;
    currentCharacter->tears = new_tears;
    currentCharacter->tears_multiplier = new_tears_multiplier;
    currentCharacter->damage = new_damage;
    currentCharacter->damage_multiplier = new_damage;
    currentCharacter->range = new_range;
    currentCharacter->range_multiplier = new_range_multiplier;
    currentCharacter->shot_speed = new_shot_speed;
    currentCharacter->luck = new_luck;
}

void Player::AddPassiveItem(unique_ptr<PassiveItem> item) {
    if (item) {
        passiveItems.push_back(move(item));
        Recalculate();
    }
}
void Player::AddActiveItem(unique_ptr<ActiveItem> item) {
    if (item) {
        activeItem = move(item);
        Recalculate();
    }
}
//NPC* GetCharacter() { return nullptr; }
NPC* Player::GetCharacter() { return currentCharacter.get(); }