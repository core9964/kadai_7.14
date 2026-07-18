#include "EnemyFactory.h"

#include "Enemy.h"

// 敵の生成

//======================

// データテーブル

//======================

const EnemyData EnemyFactory::EnemyTable[] =

{

    {1,"スライム",30,5},

    {2,"ゴブリン",50,10},

    {3,"大型ゴブリン",200,30}

};

// テーブルサイズ

const int EnemyFactory::EnemyTableSize =

sizeof(EnemyTable) / sizeof(EnemyData);

//======================

// Enemy生成

//======================

std::shared_ptr<Enemy> EnemyFactory::CreateEnemy(int ID)

{

    for (int i = 0; i < EnemyTableSize; i++)

    {

        if (EnemyTable[i].ID == ID)

        {

            return std::make_shared<Enemy>(EnemyTable[i]);

        }

    }

    return nullptr;

}
