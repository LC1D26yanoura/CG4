#pragma once
#include "KamataEngine.h"
#include "particle.h"
#include "Model2.h"
#include"Player.h"
#include "Graph.h"
using namespace KamataEngine;
class GameScene {
public:
	//初期化
	void Initialize();

	//更新
	void Update();

	//描画
	void Draw();
	void BackGroundUpdate();
	bool IsFinished() const { return isFinished_; }

	//デストラクタ
	~GameScene();
private:
	DirectXCommon* dxCommon_ = nullptr;
	//パーティクル3Dモデルデータ
	Model2* modelParticle_ = nullptr;
	Model2* modelPlayer_ = nullptr;
	//カメラ
	Camera camera_;

	//パーティクル
	particle* particle_ = nullptr;

	Input* input_ = nullptr;

	bool isFinished_ = false;

	uint32_t textureHandle_ = 0;
	Sprite* backGroundSprite_ = nullptr; // 背景の画像
	Sprite* backGroundSprite2_ = nullptr;

	// 　自キャラ
	Player* player_ = nullptr;
	Graph* graph_ = nullptr;
};
