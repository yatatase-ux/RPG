#include "EnemyFactory.h"
#include "Enemy.h"

const EnemyData EnemyFactory::EnemyDataTable[] =
{
	//		{ ID , "Name" , ザコかフロアボスかラスボスか , HP , ATK , EXP, dropItem_num , dropPer },
			{ 1 , "スライム", EnemyType::Normal, 20, 10, 5,"飛び付き",30, -1, 0},
			{2,"ゴブリン",EnemyType::Normal,30,30,8,"こん棒殴り",50,-1,0},
			{3,"ミイラ",EnemyType::Normal,50,30,10,"ガブリ",30,-1,0},
			//ここから雑魚敵のバランスを見て調節
			//フロアボス１（１～４）
			{11,"ゴーレム",EnemyType::Floor,-1,-1,-1,"巨大パンチ",-1,-1,-1},
			{12,"亡霊",EnemyType::Floor,-1,-1,-1,"物体操作",-1,-1,-1},
			{13,"キメラ",EnemyType::Floor,-1,-1,-1,"かぎ爪攻撃",-1,-1,-1},
			{14,"呪われた騎士",EnemyType::Floor,-1,-1,-1,"呪われスラッシュ",-1,-1,-1},
			//フロアボス２（６～９）
			{21,"ガーディアン",EnemyType::Floor,-1,-1,-1,"巨大ビーム",-1,-1,-1},
			{22,"怨霊",EnemyType::Floor,-1,-1,-1,"恨みの力",-1,-1,-1},
			{23,"カオスキメラ",EnemyType::Floor,-1,-1,-1,"カオスクロー",-1,-1,-1},
			{24,"闇の騎士",EnemyType::Floor,-1,-1,-1,"闇スラッシュ",-1,-1,-1},
			//中間ボス
			{105,"ドラゴン",EnemyType::Middle,-1,-1,-1,"ドラゴンブレス",-1,-1,-1},
			//ラスボス
			{110,"魔王",EnemyType::Final,-1,-1,-1,"強い一撃",-1,-1,-1}
};
/*
{ID、名前、敵タイプ、体力、攻撃力、取得経験値、攻撃名、俊敏性、ドロップアイテム番号、ドロップ確率}になりました
*/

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