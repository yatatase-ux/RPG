#include "EnemyFactory.h"
#include "Enemy.h"

const EnemyData EnemyFactory::EnemyDataTable[] =
{
//		{ ID , "Name" , ザコかフロアボスかラスボスか , HP , ATK , EXP, dropItem_num , dropPer },
		{ 1 , "Slime", EnemyType::Noraml, 20, 10, 5, -1, 0},
};

// データテーブルのサイズ
const int EnemyFactory::EnemyDataTableSize = sizeof(EnemyFactory::EnemyDataTable) / sizeof(EnemyFactory::EnemyDataTable[0]);


Enemy* EnemyFactory::CreateEnemy(int enemyID)
{
	for (int i = 0; i < EnemyDataTableSize; ++i) {
		if (EnemyDataTable[i].ID == enemyID) {
			return new Enemy(EnemyDataTable[i]);
		}
	}

	// 該当IDなし
	return nullptr;
}