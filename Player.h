#pragma once

class Player
{
	int maxHP = 100;			// 最大HP
	int currentHP = maxHP;		// 現在のHP

	int maxMP = 100;			// 最大MP
	int currentMP = maxMP;		// 現在のMP	

	int ATK = 10;				// 攻撃力
	int curentLevel = 1;		// 現在のレベル
	int maxEXP = 100;			// レベルアップまでの経験値
	int currentEXP = 0;			// 現在の経験値

	int currentCT = 50;			// 詠唱時間。実質的な素早さ

public:
	Player();
	~Player();

	/// <summary>
	/// ゲームスタート時の初期化。
	/// </summary>
	void GameStart();

};

