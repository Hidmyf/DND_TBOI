# Минимальная версия CMake
cmake_minimum_required(VERSION 3.26)

# Название проекта
project(DND_TBOI LANGUAGES CXX)

# Подключаем механизм скачивания зависимостей
include(FetchContent)

# Собираем статические библиотеки
set(BUILD_SHARED_LIBS OFF)

# Указываем репозиторий и версию SFML
FetchContent_Declare(
    SFML
    GIT_REPOSITORY https://github.com/SFML/SFML.git
    GIT_TAG 3.0.2
)

# Загружаем библиотеку
FetchContent_MakeAvailable(SFML)

# Указываем репозиторий Dear ImGui
FetchContent_Declare(
    imgui
    GIT_REPOSITORY https://github.com/ocornut/imgui.git
    GIT_TAG v1.91.9b
)

# Загружаем исходные файлы
FetchContent_MakeAvailable(imgui)

# Путь к исходникам Dear ImGui
set(IMGUI_DIR ${imgui_SOURCE_DIR})

# Отключаем повторный поиск SFML
set(IMGUI_SFML_FIND_SFML OFF CACHE BOOL "" FORCE)

# Указываем репозиторий адаптера
FetchContent_Declare(
    imgui-sfml
    GIT_REPOSITORY https://github.com/SFML/imgui-sfml.git
    GIT_TAG master
)

# Загружаем и подключаем адаптер
FetchContent_MakeAvailable(imgui-sfml)

# Перечисляем исходные файлы нашей игры
add_executable(DND_TBOI

    "main.cpp"

    # Core
    "Core/CharacterFactory/CharacterFactory.cpp"
    "Core/CharacterFactory/CharacterFactory.h"
    "Core/GameState.h"

    # Entities
    "Core/Entities/Enemy/Enemy.cpp"
    "Core/Entities/Enemy/Enemy.h"
    "Core/Entities/NPC/NPC.cpp"
    "Core/Entities/NPC/NPC.h"
    "Core/Entities/Player/Player.cpp"
    "Core/Entities/Player/Player.h"
    "Core/Entities/Playerclass.h"

    # Characters
    "Core/Characters/Apollyon/Apollyon.cpp"
    "Core/Characters/Apollyon/Apollyon.h"
    "Core/Characters/Azazel/Azazel.cpp"
    "Core/Characters/Azazel/Azazel.h"
    "Core/Characters/Bethany/Bethany.cpp"
    "Core/Characters/Bethany/Bethany.h"
    "Core/Characters/BlueBaby/BlueBaby.cpp"
    "Core/Characters/BlueBaby/BlueBaby.h"
    "Core/Characters/Cain/Cain.cpp"
    "Core/Characters/Cain/Cain.h"
    "Core/Characters/Eden/Eden.cpp"
    "Core/Characters/Eden/Eden.h"
    "Core/Characters/Eve/Eve.cpp"
    "Core/Characters/Eve/Eve.h"
    "Core/Characters/Forgotten/Forgotten.cpp"
    "Core/Characters/Forgotten/Forgotten.h"
    "Core/Characters/Isaac/Isaac.cpp"
    "Core/Characters/Isaac/Isaac.h"
    "Core/Characters/JacobEsau/JacobEsau.cpp"
    "Core/Characters/JacobEsau/JacobEsau.h"
    "Core/Characters/Judas/Judas.cpp"
    "Core/Characters/Judas/Judas.h"
    "Core/Characters/Keeper/Keeper.cpp"
    "Core/Characters/Keeper/Keeper.h"
    "Core/Characters/Lazarus/Lazarus.cpp"
    "Core/Characters/Lazarus/Lazarus.h"
    "Core/Characters/Lilith/Lilith.cpp"
    "Core/Characters/Lilith/Lilith.h"
    "Core/Characters/Magdalene/Magdalene.cpp"
    "Core/Characters/Magdalene/Magdalene.h"
    "Core/Characters/Samson/Samson.cpp"
    "Core/Characters/Samson/Samson.h"
    "Core/Characters/Lost/Lost.cpp"
    "Core/Characters/Lost/Lost.h"

 "Core/Characters/Magdalene/YumHeart.h"  "Core/Characters/Cain/PaperClip.h" "Core/Characters/Judas/ BookOfBelial.h" "Core/Items/Item.h" "Core/Items/PassiveItem.h" "Core/Items/Trinket.h" "Core/Items/Consumable.h")

# Используем стандарт C++17
target_compile_features(DND_TBOI PRIVATE cxx_std_17)

# Подключаем графические библиотеки
target_link_libraries(DND_TBOI PRIVATE
    ImGui-SFML::ImGui-SFML
    SFML::Graphics
)

if(MSVC)
    target_compile_options(DND_TBOI PRIVATE
        /utf-8
    )
endif()