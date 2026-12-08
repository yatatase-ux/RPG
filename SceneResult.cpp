#include "SceneResult.h"
#include "SceneManager.h"
#include "SceneTitle.h"
#include "Key.h"
#include <iostream>
#include <cstdlib>
#include <memory>

// í“¬Œ‹‰Ê‚ÌŠi”[iƒf[ƒ^‚Ü‚Æ‚ß‚Ä“n‚·•ûj
void SceneResult::SetResultData(const ResultData & data)
{
    resultData = data;
}

// í“¬Œ‹‰Ê‚Ìæ“¾
ResultData SceneResult::GetResultData() const
{
    return resultData;
}

// ŒİŠ·—pFŸ”s‚¾‚¯“n‚·ê‡
void SceneResult::SetResult(BattleResult r)
{
    resultData.result = r;
}

// ŒİŠ·—pFŸ”s‚¾‚¯æ“¾‚·‚éê‡
BattleResult SceneResult::GetResult() const
{
    return resultData.result;
}

SCENE_ENTER(SceneResult)
{
    waitTime = 0.0f;
   
}

SCENE_INPUT(SceneResult)
{
    // “ü‚Á‚Ä‚·‚®‚Í”²‚¯‚ç‚ê‚È‚¢‚æ‚¤‚É
    if (waitTime < 0.5f)
    {
        return;
    }

    if (key.Push(ENTER) || key.Push(SPACE))
    {
        manager->ChangeScene(std::make_unique<SceneTitle>());
    }
}

SCENE_UPDATE(SceneResult)
{
    waitTime += deltaTime;
}

SCENE_DRAW(SceneResult)
{
    std::cout << "`RESULT`" << std::endl;
    std::cout << std::endl;

    switch (resultData.result)
    {
    case BattleResult::WIN:
        std::cout << "í“¬Ÿ—˜I" << std::endl;
        break;

    case BattleResult::LOSE:
        std::cout << "í“¬”s–k..." << std::endl;
        break;
    }

    std::cout << std::endl;
    std::cout << "“’B‚µ‚½ŠK : " << resultData.floor << "ŠK" << std::endl;
    std::cout << "ƒŒƒxƒ‹       : " << resultData.level << std::endl;
    std::cout << "Šl“¾ŒoŒ±’l   : " << resultData.exp << std::endl;
    std::cout << "Šl“¾ƒS[ƒ‹ƒh : " << resultData.gold << std::endl;
    std::cout << "“|‚µ‚½“G     : " << resultData.killCount << "‘Ì" << std::endl;
    std::cout << std::endl;
    std::cout << "----------------------------" << std::endl;
    std::cout << "EnterƒL[‚Åƒ^ƒCƒgƒ‹‚Ö" << std::endl;
}

SCENE_EXIT(SceneResult)
{
}
