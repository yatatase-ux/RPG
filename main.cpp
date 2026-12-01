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

        SM.Update(1.0f);
    }
}
