#pragma once
#include "SceneBase.h"

// 戦闘結果の種類
enum class BattleResult
{
    WIN,    // 勝利
    LOSE    // 敗北
};

// リザルト画面に渡すデータ
// InGame担当が戦闘終了時にここに詰めて渡す
struct ResultData
{
    BattleResult result = BattleResult::WIN;
    int floor = 1;       // 到達した階
    int level = 1;       // プレイヤーのレベル
    int exp = 0;         // 獲得した経験値
    int gold = 0;        // 獲得したゴールド
    int killCount = 0;   // 倒した敵の数
};

class SceneResult : public SceneBase
{
private:

    // 戦闘結果を格納する変数
    ResultData resultData;

    // 誤ってすぐ抜けないための待ち時間
    float waitTime = 0.0f;

public:

    SCENE_CLASS(SceneResult);

    // 戦闘結果の格納（データまとめて渡す版）
    void SetResultData(const ResultData& data);

    // 戦闘結果の取得
    ResultData GetResultData() const;

    // 互換用：勝敗だけ渡す場合
    void SetResult(BattleResult r);

    // 互換用：勝敗だけ取得する場合
    BattleResult GetResult() const;
};
