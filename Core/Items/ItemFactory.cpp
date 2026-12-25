#include "ItemFactory.h"

using namespace std;

std::unique_ptr<PassiveItem> CreatePassiveItem(ItemID id) {

    auto item = std::make_unique<PassiveItem>();
    item->id = static_cast<int>(id);

    switch (id) {

    case ItemID::sad_onion:
        item->name = "Sad Onion";
        item->description = "Tears up";
        item->bonus_tears = 0.7f;
        break;

    case ItemID::cricket_head:
        item->name = "Sad Onion";
        item->description = "Tears up";
        item->bonus_tears = 0.7f;
        break;

    case ItemID::number_one:
        item->name = "Sad Onion";
        item->description = "Tears up";
        item->bonus_tears = 0.7f;
        break;

    case ItemID::blood_martyr:
        item->name = "Sad Onion";
        item->description = "Tears up";
        item->bonus_tears = 0.7f;
        break;

    case ItemID::raw_liver:
        item->name = "Sad Onion";
        item->description = "Tears up";
        item->bonus_tears = 0.7f;
        break;

    case ItemID::steven:
        item->name = "Sad Onion";
        item->description = "Tears up";
        item->bonus_tears = 0.7f;
        break;

    case ItemID::lucky_foot:
        item->name = "Sad Onion";
        item->description = "Tears up";
        item->bonus_tears = 0.7f;
        break;

    case ItemID::none:
    default:
        return nullptr;
    }
    return item;
}

std::unique_ptr<ActiveItem> CreateActiveItem(ItemID id) {

    auto item = std::make_unique<ActiveItem>();
    item->id = static_cast<int>(id);

    switch (id) {
    case ItemID::d6:
        item->name = "The D6";
        item->description = "Tears up";
    }
    return item;
}