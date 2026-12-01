#include <iostream>
#include "SceneManager.h"
#include "SceneInGame.h"
#include <memory>
#include <Windows.h>

int main()
{
    SceneManager& SM = SceneManager::Instance(std::make_unique<SceneInGame>());

    while(true)
    {
        // ESCキーが押されたらループを抜ける
        if (GetAsyncKeyState(VK_ESCAPE) & 0x8000)
        {
            break;
        }

        SM.Input();
        SM.Update(1.0f / 60.0f);
        SM.Draw();      // 変化があったときだけ実際に描かれる

        Sleep(16);      // CPUを100%使い続けないように（約60fps）
    }
}
