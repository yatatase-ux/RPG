#include <iostream>
#include "SceneManager.h"
#include "SceneInGame.h"
#include "SceneTitle.h"
#include "SceneMainMenu.h"
#include <memory>
#include "Key.h"

int main()
{
    SceneManager& SM = SceneManager::Instance(std::make_unique<SceneTitle>());
    Key Key;

    // シーンから RequestQuit() が呼ばれたらループを抜ける
    while(SM.IsRunning())
    {
        // ESCキーが押されたらループを抜ける
        if (Key.Check(ESC))
        {
            break;
        }

        SM.Input();
        SM.Update(1.0f / 60.0f);
        SM.Draw();      // 変化があったときだけ実際に描かれる

        Sleep(16);      // CPUを100%使い続けないように（約60fps）
    }
}
