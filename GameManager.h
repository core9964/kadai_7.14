#pragma once

#include <vector>

#include <memory>

#include "Scene.h"

#include "Enemy.h"

class GameManager

{

private:

    Scene currentScene = Scene::TITLE;

    std::vector<std::shared_ptr<Enemy>> enemies;

    GameManager() {}

public:

    GameManager(const GameManager&) = delete;

    GameManager& operator=(const GameManager&) = delete;

    static GameManager& Instance();

    void Run();

private:

    void Title();

    void Game();

    void Clear();

    void GameOver();

};

