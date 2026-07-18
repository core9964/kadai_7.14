#include "GameManager.h"

#include "EnemyFactory.h"

#include <iostream>


GameManager& GameManager::Instance()

{

    static GameManager instance;

    return instance;

}

// ゲームの全体の管理
void GameManager::Run()

{

    while (currentScene != Scene::EXIT)

    {

        switch (currentScene)

        {

        case Scene::TITLE:

            Title();

            break;

        case Scene::GAME:

            Game();

            break;

        case Scene::CLEAR:

            Clear();

            break;

        case Scene::GAMEOVER:

            GameOver();

            break;

        default:

            break;

        }

    }

}

void GameManager::Title()

{

    std::cout << "タイトル画面\n";

    std::cout << "Enterで開始";

    std::cin.get();

    currentScene = Scene::GAME;

}
// ゲーム表示画面
void GameManager::Game()

{

    std::cout << "\nゲーム開始\n";

    // 敵を生成

    enemies.push_back(EnemyFactory::CreateEnemy(1));

    enemies.push_back(EnemyFactory::CreateEnemy(2));

    enemies.push_back(EnemyFactory::CreateEnemy(3));

    // 敵を表示

    for (auto enemy : enemies)

    {

        enemy->Show();

    }

    std::cout << "\n---------------------\n";

    std::cout << "ゲーム終了！\n";

    std::cout << "1か２を選んでください\n";

    std::cout << "番号を入力してください：";

    int choice;

    std::cin >> choice;
    // 選択肢１か２

    if (choice == 1)

    {

        currentScene = Scene::CLEAR;

    }

    else if (choice == 2)

    {

        currentScene = Scene::GAMEOVER;

    }
    // その他の入力は
    else

    {

        std::cout << "入力が正しくありません。\n";

        currentScene = Scene::GAME;

    }

}




void GameManager::Clear()

{

    std::cout << "\nGAME CLEAR\n";

    currentScene = Scene::EXIT;

}

void GameManager::GameOver()

{

    std::cout << "\nGAME OVER\n";

    currentScene = Scene::EXIT;

}
