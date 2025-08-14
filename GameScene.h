#pragma once
#include "KamataEngine.h"
#include "particle.h"
#include "Model2.h"
using namespace KamataEngine;
class GameScene {
public:
	//初期化
	void Initialize();

	//更新
	void Update();

	//描画
	void Draw();
	bool IsFinished() const { return isFinished_; }

	//デストラクタ
	~GameScene();
private:
	DirectXCommon* dxCommon_ = nullptr;
	//パーティクル3Dモデルデータ
	Model2* modelParticle_ = nullptr;

	//カメラ
	Camera camera_;

	//パーティクル
	particle* particle_ = nullptr;

	Input* input_ = nullptr;

	bool isFinished_ = false;
};
