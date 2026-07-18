// kadai_7.14.cpp : このファイルには 'main' 関数が含まれています。プログラム実行の開始と終了がそこで行われます。
//

#include <iostream>
#include <memory>
#include <vector>

#include "GameManager.h"


int main()
{
	GameManager::Instance().Run();
	return 0;
}