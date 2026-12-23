#include "CharacterFactory.h"


#include "../Characters/Cain/Cain.h"
#include "../Characters/Eden/Eden.h"
#include "../Characters/Eve/Eve.h"
#include "../Characters/Isaac/Isaac.h"
#include "../Characters/Judas/Judas.h"
#include "../Characters/Magdalene/Magdalene.h"
#include "../Characters/Samson/Samson.h"

std::unique_ptr<NPC> CreateCharacter(PlayerClass type)
{
    switch (type) {

    case PlayerClass::cain:
        return std::make_unique<Cain>();

    case PlayerClass::eden:
        return std::make_unique<Eden>();

    case PlayerClass::eve:
        return std::make_unique<Eve>();

    case PlayerClass::isaac:
        return std::make_unique<Isaac>();

    case PlayerClass::judas:
        return std::make_unique<Judas>();

    case PlayerClass::magdalene:
        return std::make_unique<Magdalene>();

    case PlayerClass::samson:
        return std::make_unique<Samson>();

    case PlayerClass::none:
    default:
        return nullptr;
    }
}