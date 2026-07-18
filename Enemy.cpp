#include"Enemy.h"
#include<iostream>

Enemy::Enemy(const EnemyData& data)
	:Data(data)
{

}
void Enemy::Show()
{
	std::cout
		<< Data.Name
		<< " HP:"
		<< Data.HP
		<< std::endl;
}