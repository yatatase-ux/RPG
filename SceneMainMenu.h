#pragma once
#include "SceneBase.h"

class SceneMainMenu : public SceneBase
{
private:

    // 現在選択しているメニュー項目の番号
    int selectedMenu = 0;

    // メニュー項目の数
    static constexpr int MENU_COUNT = 3;

public:

    // シーンの基本関数を宣言
    SCENE_CLASS(SceneMainMenu);
};
