#include "GameScene.h"
using namespace KamataEngine;

void GameScene::Initialize() {
	dxCommon_ = KamataEngine::DirectXCommon::GetInstance();
	input_ = KamataEngine::Input::GetInstance();

	Model2::StaticInitialize();
	modelParticle_ = Model2::Model2::CreateFromOBJ("cube", true);

    //3Dモデルデータの生成
	//modelParticle_ = Model::CreateSphere(4, 4);

	//カメラの生成
	camera_.Initialize();

	//パーティクルの生成
	particle_ = new particle();
	//パーティクルの初期化
	particle_->Initialize(modelParticle_);
}

void GameScene::Update() {
	particle_->Update();
	if (input_->TriggerKey(DIK_SPACE)) {
		isFinished_ = true;
	}
}

void GameScene::Draw() {

	// DirectXCommonインスタンスの取得
	DirectXCommon* dxcommon = DirectXCommon::GetInstance();

	// 3Dモデル描画前処理
	Model2::PreDraw(dxcommon->GetCommandList());


    //パーティクルの描画
	particle_->Draw(camera_);

	// 3Dモデル描画後処理
	Model2::PostDraw();
}

GameScene::~GameScene() {

	delete modelParticle_;
	delete particle_;
	Model2::StaticFinalize();
}
