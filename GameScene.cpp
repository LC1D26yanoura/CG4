#include "GameScene.h"
using namespace KamataEngine;

void GameScene::Initialize() {
	dxCommon_ = KamataEngine::DirectXCommon::GetInstance();
	input_ = KamataEngine::Input::GetInstance();

	Model2::StaticInitialize();
	
	modelPlayer_ = Model2::Model2::CreateFromOBJ("cube", true);

    textureHandle_ = KamataEngine::TextureManager::Load("backGraund.png");
	backGroundSprite_ = new KamataEngine::Sprite();
	backGroundSprite_ = Sprite::Create(textureHandle_, {0.0f, 0.0f});

	backGroundSprite2_ = new KamataEngine::Sprite();
	backGroundSprite2_ = Sprite::Create(textureHandle_, {1280.0f, 0.0f});

	player_ = new Player();

	player_->Initialize(modelPlayer_);

	//カメラの生成
	camera_.Initialize();

	//パーティクルの生成
	particle_ = new particle();
	//パーティクルの初期化
	particle_->Initialize(modelParticle_);

	graph_ = new Graph();

	graph_->Initialize();
}

void GameScene::Update() {
	//particle_->Update();
	graph_->Update();
	player_->Update();
	if (input_->TriggerKey(DIK_SPACE)) {
		isFinished_ = true;
	}
	BackGroundUpdate();
}

void GameScene::Draw() {

	// DirectXCommonインスタンスの取得
	DirectXCommon* dxcommon = DirectXCommon::GetInstance();

	Sprite::PreDraw(dxcommon->GetCommandList());

	backGroundSprite_->Draw();
	backGroundSprite2_->Draw();

	Sprite::PostDraw();

	dxcommon->ClearDepthBuffer();


	// 3Dモデル描画前処理
	Model2::PreDraw(dxcommon->GetCommandList());

	player_->Draw(camera_);

	// 3Dモデル描画後処理
	Model2::PostDraw();

	Sprite::PreDraw(dxcommon->GetCommandList());

	graph_->Draw();

	Sprite::PostDraw();
}

void GameScene::BackGroundUpdate() {
	Vector2 pos = backGroundSprite_->GetPosition();

	pos.x -= 1.0f;
	if (pos.x <= -1280) {
		pos.x = 1280.0f;
	}

	backGroundSprite_->SetPosition(pos);

	Vector2 pos2 = backGroundSprite2_->GetPosition();

	pos2.x -= 1.0f;
	if (pos2.x <= -1280) {
		pos2.x = 1280.0f;
	}
	backGroundSprite2_->SetPosition(pos2);
}

GameScene::~GameScene() {
	delete modelParticle_;
	delete particle_;
	delete player_;
	delete backGroundSprite_;
	delete backGroundSprite2_;
	delete modelPlayer_;
	graph_->~Graph();

	Model2::StaticFinalize();
}
