#pragma once
#include "SceneBase.h"

// í“¬Œ‹‰Ê‚Ìí—Ş
enum class BattleResult
{
    WIN,    // Ÿ—˜
    LOSE    // ”s–k
};

class SceneResult : public SceneBase
{
private:

    // í“¬Œ‹‰Ê‚ğŠi”[‚·‚é•Ï”
    BattleResult result = BattleResult::WIN;

public:

    SCENE_CLASS(SceneResult);

    // í“¬Œ‹‰Ê‚ÌŠi”[
    void SetResult(BattleResult r);

    // í“¬Œ‹‰Ê‚Ìæ“¾
    BattleResult GetResult() const;
};