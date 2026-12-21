#pragma once
#include <memory>
#include "../Entities/NPC/NPC.h"
#include "../Entities/Playerclass.h"

std::unique_ptr<NPC> CreateCharacter(PlayerClass type);
