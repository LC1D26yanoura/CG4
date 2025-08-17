#pragma once
#include "Model2.h"
#include "kamataEngine.h"
#include <assert.h>

using namespace KamataEngine;

class Player {
public:
	void Initialize(Model2* model);

	void Update();

	void Draw(Camera& camera);

private:
	DirectXCommon* dxCommon_ = nullptr;

	WorldTransform worldTransform_;

	Model2* model_ = nullptr;

	Input* input_ = nullptr;
};