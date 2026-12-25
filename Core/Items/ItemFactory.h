#pragma once
#include <memory>
#include "Item.h"
#include "ItemID.h"

std::unique_ptr<PassiveItem> CreatePassiveItem(ItemID id);
std::unique_ptr<ActiveItem> CreateActiveItem(ItemID id);