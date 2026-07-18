// kadai_7.14.cpp : このファイルには 'main' 関数が含まれています。プログラム実行の開始と終了がそこで行われます。
//

#include <iostream>

#include <memory>

#include <vector>

//==============================

// シーン

//==============================

enum class Scene

{

    TITLE,

    GAME,

    CLEAR,

    GAMEOVER,

    EXIT

};

//==============================

// 敵データ

//==============================

struct EnemyData

{

    int ID;

    const char* Name;

    int HP;

    int ATK;

};

//==============================

// Enemyクラス

//==============================

class Enemy

{

public:

    EnemyData Data;

    Enemy(const EnemyData& data)

        :Data(data)

    {

    }

    void Show()

    {

        std::cout
            << "敵：" << Data.Name
            << " HP:" << Data.HP
            << " ATK:" << Data.ATK
            << std::endl;

    }

};

//==============================

// Factory

//==============================

class EnemyFactory

{

private:

    static const EnemyData EnemyTable[];

public:

    static std::shared_ptr<Enemy> CreateEnemy(int id)

    {

        for (int i = 0; i < 3; i++)

        {

            if (EnemyTable[i].ID == id)

            {

                return std::make_shared<Enemy>(EnemyTable[i]);

            }

        }

        return nullptr;

    }

};

const EnemyData EnemyFactory::EnemyTable[] =

{

    {1,"Slime",30,5},

    {2,"Goblin",50,10},

    {3,"Dragon",300,50}

};

//==============================

// GameManager

//==============================

class GameManager

{

private:

    Scene currentScene = Scene::TITLE;

    // 敵を保持

    std::vector<std::shared_ptr<Enemy>> enemies;

    GameManager() {}

public:

    GameManager(const GameManager&) = delete;

    GameManager& operator=(const GameManager&) = delete;

    static GameManager& Instance()

    {

        static GameManager instance;

        return instance;

    }

    void Run()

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

            }

        }

    }

private:

    void Title()

    {

        std::cout << "==== タイトル ====\n";

        std::cout << "Enterで開始\n";

        std::cin.get();

        currentScene = Scene::GAME;

    }

    void Game()

    {

        std::cout << "\n==== ゲーム開始 ====\n";

        // Factoryから敵生成

        enemies.push_back(

            EnemyFactory::CreateEnemy(1));

        enemies.push_back(

            EnemyFactory::CreateEnemy(2));

        enemies.push_back(

            EnemyFactory::CreateEnemy(3));

        std::cout << "\n出現してきた敵\n";

        for (auto enemy : enemies)

        {

            enemy->Show();

        }

        std::cout << "\nゲーム終了\n";

        currentScene = Scene::CLEAR;

    }

    void Clear()

    {

        std::cout << "\nGAME CLEAR\n";

        currentScene = Scene::EXIT;

    }

    void GameOver()

    {

        std::cout << "\nGAME OVER\n";

        currentScene = Scene::EXIT;

    }

};

int main()

{

    GameManager::Instance().Run();

    return 0;

}
