#pragma once
#include <Windows.h>

struct KeyInfo
{
	int keyCode_1 = -1;
	int keyCode_2 = -1;
};

enum
{
	_1,
	_2,
	_3,
	_4,
	_5,

	RIGHT,
	LEFT,
	UP,
	DOWN,

	ENTER,
	SPACE,
	ESC,

	KEY_MAX
};

class Key
{
	static constexpr int KEYS_PER_ACTION = 2;

	// 操作ごとに、反応するキーを最大2つ並べる(使わない枠は -1)
	int key_type[KEY_MAX][KEYS_PER_ACTION] =
	{
		{ VK_NUMPAD1, -1 },				// 1キー
		{ VK_NUMPAD2, -1 },				// 2キー
		{ VK_NUMPAD3, -1 },				// 3キー
		{ VK_NUMPAD4, -1 },				// 4キー
		{ VK_NUMPAD5, -1 },				// 5キー
		{ VK_RIGHT, -1 },				// 右キー
		{ VK_LEFT, -1 },				// 左キー
		{ VK_UP, -1 },					// 上キー
		{ VK_DOWN, -1 },				// 下キー
		{ VK_RETURN, -1 },				// Enterキー
		{ VK_SPACE, -1 },				// Spaceキー
		{ VK_ESCAPE, -1 },				// Escapeキー
	};


	bool key_sw[KEY_MAX] = { false };

public:

	/// <summary>
	/// 長押し
	/// </summary>
	/// <param name="KeyCode">キー</param>
	/// <returns></returns>
	bool Check(int KeyCode)
	{
		for (int i = 0; i < KEYS_PER_ACTION; i++)
		{
			const int code = key_type[KeyCode][i];
			// -1 は「割り当てなし」なので飛ばす
			if (code != -1 && GetAsyncKeyState(code) & 0x8000)
			{
				return true;
			}
		}

		return false;
	}

	/// <summary>
	/// 短押し
	/// </summary>
	/// <param name="KeyCode">キー</param>
	/// <returns></returns>
	bool Push(int KeyCode)
	{
		// どれか1つでも押されているか(左右シフトなどはここでまとめて判定済み)
		if (Check(KeyCode))
		{
			if (key_sw[KeyCode] == false)
			{
				key_sw[KeyCode] = true;
				return true;
			}
		}
		else
		{
			key_sw[KeyCode] = false;
		}


		return false;
	}

};