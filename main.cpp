#include <iostream>
#include <vector>
#include <memory>
#include <string>
#include <windows.h>

#include "Core/CharacterFactory/CharacterFactory.h"

//Сущности
#include "Core/Entities/Player/Player.h"
#include "Core/Entities/NPC/NPC.h"
#include "Core/Entities/Enemy/Enemy.h"
#include "Core/Entities/Playerclass.h"

//Библиотеки
#include <SFML/Graphics.hpp>
#include <imgui.h>
#include <imgui-SFML.h>

#include "Core/GameState.h"

using namespace std;

void CenteredText(const char* text)
{
    float windowWidth;
    float textWidth;
    windowWidth = ImGui::GetWindowSize().x;
    textWidth = ImGui::CalcTextSize(text).x;
    ImGui::SetCursorPosX((windowWidth - textWidth) * 0.5f);
    ImGui::Text("%s", text);
}

int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    Player player;
    GameState currentState = GameState::MainMenu;

    //char heroName[64] = "Путник";
    int selectedClassIndex = 0;
    const char* classes[] = {
        "Айзек",
        "Магдалина",
        "Каин",
        "Иуда",
        "???",
        "Ева",
        "Самсон",
        "Лазарь",
        "Азазерь",
        "Эдем",
        "Потерянный",
        "Лилит",
        "Хранитель",
        "Аполлион",
        "Забытый",
        "Вифания",
        "Иаков и Исав" };

    const PlayerClass classValues[] = {
        PlayerClass::isaac,
        PlayerClass::magdalene,
        PlayerClass::cain,
        PlayerClass::judas,
        PlayerClass::blue_baby,
        PlayerClass::eve,
        PlayerClass::samson,
        PlayerClass::azazel,
        PlayerClass::lazarus,
        PlayerClass::eden,
        PlayerClass::lost,
        PlayerClass::lilith,
        PlayerClass::keeper,
        PlayerClass::apollyon,
        PlayerClass::forgotten,
        PlayerClass::bethany,
        PlayerClass::jacob_esau
        };

    sf::RenderWindow window(sf::VideoMode({ 1000, 700 }), "DND_TBOI");
    window.setFramerateLimit(60);

    if (!ImGui::SFML::Init(window))
    {
        return 1;
    }

    ImGuiIO& io = ImGui::GetIO();
    io.Fonts->Clear();
    io.Fonts->AddFontFromFileTTF("C:\\Windows\\Fonts\\comicbd.ttf", 34.0f, nullptr, io.Fonts->GetGlyphRangesCyrillic());
    if (!ImGui::SFML::UpdateFontTexture())
    {
        cout << "Ошибка обновления текстуры шрифта!" << endl;
    }

    sf::Clock clock;

    //переменная для того, чтобы нельзя было свернуть окно
    ImGuiWindowFlags windowFlags = (ImGuiWindowFlags_NoResize | ImGuiWindowFlags_NoCollapse | ImGuiWindowFlags_NoTitleBar);


    //настройка стилей
    ImGuiStyle& style = ImGui::GetStyle();

    style.WindowBorderSize = 2.5f;
    style.WindowRounding = 6.0f;

    //цвет окон и кнопок
    style.Colors[ImGuiCol_Text] = ImVec4(0.21f, 0.16f, 0.14f, 1.0f);
    style.Colors[ImGuiCol_WindowBg] = ImVec4(0.91f, 0.90f, 0.89f, 1.0f);
    style.Colors[ImGuiCol_TitleBg] = ImVec4(0.91f, 0.90f, 0.89f, 1.0f);
    style.Colors[ImGuiCol_TitleBgActive] = ImVec4(0.91f, 0.90f, 0.89f, 1.0f);
    style.Colors[ImGuiCol_Button] = ImVec4(0.0f, 0.0f, 0.0f, 0.0f);
    style.Colors[ImGuiCol_ButtonHovered] = ImVec4(0.20f, 0.16f, 0.15f, 0.15f);
    style.Colors[ImGuiCol_ButtonActive] = ImVec4(0.76f, 0.14f, 0.14f, 0.45f);
    style.Colors[ImGuiCol_Border] = ImVec4(0.18f, 0.14f, 0.13f, 1.0f);
    style.Colors[ImGuiCol_PopupBg] = ImVec4(0.92f, 0.90f, 0.88f, 1.0f);
    style.Colors[ImGuiCol_FrameBg] = ImVec4(0.83f, 0.80f, 0.78f, 1.0f);
    style.Colors[ImGuiCol_FrameBgHovered] = ImVec4(0.78f, 0.73f, 0.69f, 1.0f);
    style.Colors[ImGuiCol_FrameBgActive] = ImVec4(0.78f, 0.73f, 0.69f, 1.0f);
    style.Colors[ImGuiCol_Header] = ImVec4(0.76f, 0.14f, 0.14f, 0.45f);
    style.Colors[ImGuiCol_HeaderHovered] = ImVec4(0.76f, 0.14f, 0.14f, 0.70f);
    style.Colors[ImGuiCol_HeaderActive] = ImVec4(0.76f, 0.14f, 0.14f, 0.70f);




    while (window.isOpen() && currentState != GameState::Exit)
    {
        while (const auto event = window.pollEvent())
        {
            ImGui::SFML::ProcessEvent(window, *event);
            if (event->is<sf::Event::Closed>())
            {
                currentState = GameState::Exit;
                break;
            }
        }

        if (currentState == GameState::Exit)
        {
            break;
        }

        ImGui::SFML::Update(window, clock.restart());

        ImGui::SetNextWindowPos(ImGui::GetMainViewport()->GetCenter(), ImGuiCond_Always, ImVec2(0.5f, 0.5f));
        ImGui::SetNextWindowSize(ImVec2(420.0f, 450.0f), ImGuiCond_FirstUseEver);

        switch (currentState)
        {
        case GameState::MainMenu:
        {
            ImGui::Begin("Главное меню", nullptr, windowFlags);
            CenteredText("The Binding of Isaac");
            ImGui::Separator();

            if (ImGui::Button("Выбор персонажей", ImVec2(-1.0f, 0.0f)))
            {
                currentState = GameState::CharacterCreation;
            }
            if (ImGui::Button("Забег", ImVec2(-1.0f, 0.0f)))
            {
                currentState = GameState::Story;
            }
            if (ImGui::Button("Характеристики персонажа", ImVec2(-1.0f, 0.0f)))
            {
                currentState = GameState::CharacterInfo;
            }
            if (ImGui::Button("Выход", ImVec2(-1.0f, 0.0f)))
            {
                currentState = GameState::Exit;
            }
            ImGui::End();
            break;
        }

        case GameState::CharacterCreation:
        {
            ImGui::Begin("Выбор персонажа", nullptr, windowFlags);
            CenteredText("Кто ты?");
            //ImGui::InputText("Имя героя", heroName, IM_ARRAYSIZE(heroName));
            ImGui::Combo("Персонаж", &selectedClassIndex, classes, 17);

            if (ImGui::Button("Выбрать", ImVec2(-1.0f, 0.0f)))
            {
                auto newHero = CreateCharacter(classValues[selectedClassIndex]);
                if (newHero)
                {
                    //newHero->SetName(heroName);
                    player.Create(std::move(newHero));
                    currentState = GameState::MainMenu;
                }
            }

            if (ImGui::Button("Главное меню", ImVec2(-1.0f, 0.0f)))
            {
                currentState = GameState::MainMenu;
            }

            ImGui::End();
            break;
        }

        case GameState::Story:
        {
            ImGui::Begin("Забег", nullptr, windowFlags);
            if (player.GetCharacter() == nullptr)
            {
                ImGui::Text("Сначала нужно выбрать персонажа!");
            }
            else
            {
                ImGui::Text("Ты оказался в подвале...");
            }

            if (ImGui::Button("Назад в главное меню", ImVec2(-1.0f, 0.0f)))
            {
                currentState = GameState::MainMenu;
            }
            ImGui::End();
            break;
        }

        case GameState::CharacterInfo:
        {
            ImGui::Begin("Характеристики персонажа", nullptr, windowFlags);
            if (player.GetCharacter() == nullptr)
            {
                ImGui::Text("Сначала нужно выбрать персонажа!");
            }
            else
            {
                ImGui::Text("Здоровье: %.1f", player.GetCharacter()->GetHealth());
                ImGui::Text("Скорость: %.2f", player.GetCharacter()->GetSpeed());
                ImGui::Text("Скорострельность: %.2f", player.GetCharacter()->GetTears());
                ImGui::Text("Урон: %.2f", player.GetCharacter()->GetDamage());
                ImGui::Text("Дальность: %.2f", player.GetCharacter()->GetRange());
                ImGui::Text("Скорость слезы: %.2f", player.GetCharacter()->GetShotSpeed());
                ImGui::Text("Удача: %.2f", player.GetCharacter()->GetLuck());
                //if (ImGui::Button("Повысить уровень"))
                //{
                //    player.GetCharacter()->LvlUp();
                //}
            }

            if (ImGui::Button("Назад в главное меню", ImVec2(-1.0f, 0.0f)))
            {
                currentState = GameState::MainMenu;
            }
            ImGui::End();
            break;
        }

        default:
            break;
        }

        window.clear(sf::Color(186, 173, 165));
        ImGui::SFML::Render(window);
        window.display();
    }

    ImGui::SFML::Shutdown();

    //*
    //Player player;
    //cout << "Присядь путник у костра и расскажи, кто ты: " << endl;
    //cout << "\t1 - воин\n\t2 - волшебник\n\t3 - паладин" << endl;

    //int choise = 0;
    //cin >> choise;

    //Сharacters selectedClass = Сharacters::NPC;
    //Сharacters myClass = Сharacters::Wizard;

    //switch (choise) {
    //case 1:
    //    selectedClass = Сharacters::Warrior;
    //    cout << "Воин, сила и защита\n";
    //    break;
    //case 2:
    //    selectedClass = Сharacters::Wizard;
    //    cout << "Маг, магия и интеллект\n";
    //    break;
    //case 3:
    //    selectedClass = Сharacters::Paladin;
    //    cout << "Паладин, среднее между воином и магом\n";
    //    break;

    //    int characterNumber = static_cast<int>(myClass);
    //    cout << "Числовое значение класса: " << characterNumber << "\n";  // Выведет 11

    //    cout << "Выбери редкость оружия " << endl;
    //    cout << "\t1 - обычная\n\t2 - необычная\n\t3 - редкая\n\t4 - эпическая\n\t5 - легендарная" << endl;

    //switch (selectedClass) {
    //case Warrior:
    //    player.Create(make_unique<Warrior>());
    //    break;
    //case Wizard:
    //    player.Create(make_unique<Wizard>());
    //    break;
    //case Paladin:
    //    player.Create(make_unique<Paladin>());
    //    break;
    //default:
    //    cout << "Таких героев еще не было в наших краях.\nПопытай удачу позже\n";
    //    return 0;
    //}

    //Rarity selectedClass = Rarity::Common;

    //switch (selectedClass) {
    //case Rarity::Common:
    //    std::cout << "Обычное\n";
    //    break;
    //case Rarity::Unusual:
    //    std::cout << "Необычное\n";
    //    break;
    //case Rarity::Rare:
    //    std::cout << "Редкое\n";
    //    break;
    //case Rarity::Epic:
    //    std::cout << "Эпическое\n";
    //    break;
    //case Rarity::Legendary:
    //    std::cout << "Легендарное\n";
    //    break;
    //}

    ////TakeDamage(player.GetCharacter());

    //cout << "\n--- Проверка кастомных объектов ---\n";
    //Warrior* warrior = new Warrior("друг воина", 5);
    //warrior->GetInfo();
    //cout << "Метод публичный, вот значение здоровья - " << warrior->GetHealth() << endl;
    //delete warrior;
    //warrior = nullptr;

    //// Раскомментированное задание 3 со зловещими вектором
    //vector<Evil*> evils;
    //evils.push_back(new Evil());
    //evils.push_back(new Evil("Кабанчик"));
    //evils.push_back(new Evil("Гнолл", 12));
    //evils.push_back(new Evil("Гнолл Дробитель", 15, 20));
    //evils.push_back(new Evil("Дракон", 50, 100, 200));

    //cout << "\n--- Появление злодеев в игре ---\n";
    //for (size_t i = 0; i < evils.size(); i++) {
    //    evils[i]->GetInfo();
    //    cout << "---------------------\n";
    //}

    //cout << "\n--- Уничтожение злодеев ---\n";
    //for (size_t i = 0; i < evils.size(); i++) {
    //    delete evils[i];
    //}
    //evils.clear();

    //system("pause"); // Чтобы консоль не закрывалась сразу
 


    return 0;
}