#include "CharacterFactory.h"

#include "../Characters/Apollyon/Apollyon.h"
#include "../Characters/Azazel/Azazel.h"
#include "../Characters/Bethany/Bethany.h"
#include "../Characters/BlueBaby/BlueBaby.h"
#include "../Characters/Cain/Cain.h"
#include "../Characters/Eden/Eden.h"
#include "../Characters/Eve/Eve.h"
#include "../Characters/Forgotten/Forgotten.h"
#include "../Characters/Isaac/Isaac.h"
#include "../Characters/JacobEsau/JacobEsau.h"
#include "../Characters/Judas/Judas.h"
#include "../Characters/Keeper/Keeper.h"
#include "../Characters/Lazarus/Lazarus.h"
#include "../Characters/Lilith/Lilith.h"
#include "../Characters/Lost/Lost.h"
#include "../Characters/Magdalene/Magdalene.h"
#include "../Characters/Samson/Samson.h"

std::unique_ptr<NPC> CreateCharacter(PlayerClass type)
{
    switch (type)
    {
    case PlayerClass::apollyon:
        return std::make_unique<Apollyon>();

    case PlayerClass::azazel:
        return std::make_unique<Azazel>();

    case PlayerClass::bethany:
        return std::make_unique<Bethany>();

    case PlayerClass::blue_baby:
        return std::make_unique<BlueBaby>();

    case PlayerClass::cain:
        return std::make_unique<Cain>();

    case PlayerClass::eden:
        return std::make_unique<Eden>();

    case PlayerClass::eve:
        return std::make_unique<Eve>();

    case PlayerClass::forgotten:
        return std::make_unique<Forgotten>();

    case PlayerClass::isaac:
        return std::make_unique<Isaac>();

    case PlayerClass::jacob_esau:
        return std::make_unique<JacobEsau>();

    case PlayerClass::judas:
        return std::make_unique<Judas>();

    case PlayerClass::keeper:
        return std::make_unique<Keeper>();

    case PlayerClass::lazarus:
        return std::make_unique<Lazarus>();

    case PlayerClass::lilith:
        return std::make_unique<Lilith>();

    case PlayerClass::lost:
        return std::make_unique<Lost>();

    case PlayerClass::magdalene:
        return std::make_unique<Magdalene>();

    case PlayerClass::samson:
        return std::make_unique<Samson>();

    case PlayerClass::none:
    default:
        return nullptr;
    }
}