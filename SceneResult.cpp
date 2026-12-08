#include "SceneResult.h"
#include "SceneManager.h"
#include <iostream>

// í“¬Œ‹‰Ê‚ÌŠi”[
void SceneResult::SetResult(BattleResult r)
{
    result = r;
}

// í“¬Œ‹‰Ê‚Ìæ“¾
BattleResult SceneResult::GetResult() const
{
    return result;
}

SCENE_ENTER(SceneResult)
{
    std::cout << "ƒŠƒUƒ‹ƒg‰æ–Ê" << std::endl;

    switch (result)
    {
    case BattleResult::WIN:
        std::cout << "í“¬Ÿ—˜" << std::endl;
        break;

    case BattleResult::LOSE:
        std::cout << "í“¬”s–k" << std::endl;
        break;


    }
}

SCENE_INPUT(SceneResult)
{

}

SCENE_UPDATE(SceneResult)
{

}

SCENE_DRAW(SceneResult)
{

}

SCENE_EXIT(SceneResult)
{

}