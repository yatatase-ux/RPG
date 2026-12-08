#include "SceneMainMenu.h"
#include "SceneManager.h"
#include "SceneInGame.h"

#include <cstdlib>     // system関数を使用するためのライブラリ
#include <iostream>    // 画面に文字を表示するためのライブラリ

// メインメニュー内だけで使用する処理
namespace
{
    // メニューに表示する項目
    const char* MENU_ITEMS[] =
    {
        "はじめから",
        "つづきから",
        "ゲーム終了"
    };

    // メインメニューを画面に表示する関数
    void DrawMenu(int selectedMenu)
    {
        // コンソール画面を消去する
        system("cls");

        // メニューのタイトルを表示する
        std::cout << "===== メインメニュー =====" << std::endl;
        std::cout << std::endl;

        // メニュー項目を順番に表示する
        for (int i = 0; i < 3; i++)
        {
            // 現在選択している項目の場合
            if (i == selectedMenu)
            {
                // 選択マークを表示する
                std::cout << " -> ";
            }
            else
            {
                // 選択していない項目には空白を表示する
                std::cout << "    ";
            }

            // メニュー項目の文字を表示する
            std::cout << MENU_ITEMS[i] << std::endl;
        }

        // 操作方法を表示する
        std::cout << std::endl;
        std::cout << "↑↓：選択  Enter：決定" << std::endl;
    }
}

// メインメニューに入ったときの処理
SCENE_ENTER(SceneMainMenu)
{
    // 最初のメニュー項目を選択状態にする
    selectedMenu = 0;

    // メインメニューを表示する
    DrawMenu(selectedMenu);
}

// キーボード入力を処理する
SCENE_INPUT(SceneMainMenu)
{
    // 押されたキーの入力情報を取得する
    // ※ Push() は「押した瞬間に1回だけ true」を返すので、1フレームに1回だけ呼んで結果を使い回す
    const bool isUp    = key.Push(UP);
    const bool isDown  = key.Push(DOWN);
    const bool isEnter = key.Push(ENTER);

    // 矢印キーが押された場合
    if (isUp || isDown)
    {
        // 上キーが押された場合
        if (isUp)
        {
            // 選択位置を1つ上に移動する
            selectedMenu--;

            // 一番上より上に移動した場合
            if (selectedMenu < 0)
            {
                // 一番下の項目に移動する
                selectedMenu = MENU_COUNT - 1;
            }
        }

        // 下キーが押された場合
        else if (isDown)
        {
            // 選択位置を1つ下に移動する
            selectedMenu++;

            // 一番下より下に移動した場合
            if (selectedMenu >= MENU_COUNT)
            {
                // 一番上の項目に移動する
                selectedMenu = 0;
            }
        }

        // 選択位置を更新してメニューを再表示する
        DrawMenu(selectedMenu);
    }

    // Enterキーが押された場合
    else if (isEnter)
    {
        // 選択されている項目に応じて処理を分ける
        // ※ ChangeScene() を呼ぶとこのシーン自身が削除されるので、呼んだ後はメンバーに触らずすぐ return する
        switch (selectedMenu)
        {
            // はじめからが選択された場合
        case 0:
            std::cout << "\nはじめからを選択しました。" << std::endl;
            manager->ChangeScene(std::make_unique<SceneInGame>());
            return;

            // つづきからが選択された場合
        case 1:
            std::cout << "\nつづきからを選択しました。" << std::endl;
            // TODO: セーブデータ読み込みができたらここで読み込む
            manager->ChangeScene(std::make_unique<SceneInGame>());
            return;

            // ゲーム終了が選択された場合
        case 2:
            std::cout << "\nゲーム終了を選択しました。" << std::endl;
            manager->RequestQuit();
            return;
        }
    }
}

// 毎フレーム実行する更新処理
SCENE_UPDATE(SceneMainMenu)
{

}

// メインメニューを終了するときの処理
SCENE_DRAW(SceneMainMenu)
{

}

SCENE_EXIT(SceneMainMenu)
{

}
