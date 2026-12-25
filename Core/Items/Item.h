#pragma once

#include <string>
#include <iostream>

class Player;

// Предметы
struct Item
{
	int id = 0;
	std::string name;
	std::string description;

	float bonus_health = 0.0f;
	float bonus_speed = 0.00f;
	float bonus_damage = 0.00f;
	float bonus_damage_multiplier = 0.00f;

	float bonus_tears = 0.00f;
	float bonus_tears_multiplier = 0.00f;

	float bonus_range = 0.00f;
	float bonus_range_multiplier = 0.00f;

	float bonus_shot_speed = 0.00f;

	float bonus_luck = 0.00f;

	virtual ~Item() = default;
};
// Активки
struct ActiveItem : Item {
	int max_charge = 6;
	int current_charge = 0;

	bool CanUse() {
		return current_charge >= max_charge;
	};

	virtual void Use(Player& player) {


		current_charge = 0;
	}

	void Charge(int amount = 1) {
		if (current_charge < max_charge) {
			current_charge += amount;
		}
	};

};
// Пассивки
struct PassiveItem : Item {};