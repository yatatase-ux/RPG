#pragma once
#include <string>

class Key;

struct Move
{
	int ID;							// ID
	std::string name = "NoName";	// 名前
	int power;						// 攻撃倍率
	int castTime;					// 発動時間
};

static const int MAX_ITEM = 10;	// 所持アイテムの最大数

class Player
{
	static const Move moves[];	// プレイヤーが使える技の配列

	int maxHP;		// 最大HP
	int crHP;		// 現在のHP

	int maxMP;		// 最大MP
	int crMP;		// 現在のMP	

	int ATK;		// 攻撃力
	int crLevel;	// 現在のレベル
	int maxEXP;		// レベルアップまでの経験値
	int crEXP;		// 現在の経験値

	int crAgility;	// 俊敏性。技の発動時間と併せて行動順を決定する

	int ItemID[MAX_ITEM];	// 所持アイテムのID	

public:
	Player();
	~Player();

	/// <summary>
	/// ゲームスタート時の初期化。
	/// </summary>
	void GameStart();

	bool SelectRightMove(Key& key);

	/// <summary>
	/// 指定した技で攻撃する。ダメージを返す。
	/// </summary>
	/// <param name="moveID">攻撃のID</param>
	/// <returns>ダメージ</returns>
	int Attack(int moveID);

	/// <summary>
	/// 指定した技の行動値を返す。行動値は、俊敏性から技の発動時間を引いた値で計算される。
	/// </summary>
	/// <param name="moveID">技のID</param>
	/// <returns>行動値</returns>
	int GetActionValue(int moveID);

	/// <summary>
	/// ダメージを受ける。死亡した場合はtrueを返す。
	/// </summary>
	/// <param name="damage">受けるダメージ</param>
	/// <returns>死亡した場合はtrue、それ以外はfalse</returns>
	bool GetDamage(int damage);
};

