#pragma once

#include<memory>
#include"EnemyData.h"

class Enemy;

class EnemyFactory
{
public:

	// データテーブルの宣言
	static const EnemyData EnemyTable[];
	// テーブルサイズ
	static const int EnemyTableSize;


public:
	static std::shared_ptr<Enemy> CreateEnemy(int ID);

};
