#pragma once
#include <memory>
#include "Core/Entities/NPC/NPC.h"
#include "Core/Entities/Playerclass.h"

std::unique_ptr<NPC> CreateCharacter(PlayerClass type);
