#include "CharacterFactory.h"


#include "Core/Characters/Cain/Cain.h"
#include "Core/Characters/Eden/Eden.h"
#include "Core/Characters/Eve/Eve.h"
#include "Core/Characters/Isaac/Isaac.h"
#include "Core/Characters/Judas/Judas.h"
#include "Core/Characters/Magdalene/Magdalene.h"
#include "Core/Characters/Samson/Samson.h"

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