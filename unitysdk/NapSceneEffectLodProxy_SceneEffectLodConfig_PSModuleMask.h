#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int NapSceneEffectLodProxy_SceneEffectLodConfig_PSModuleMask_TypeDefinitionIndex = 27194;

enum class NapSceneEffectLodProxy_SceneEffectLodConfig_PSModuleMask : ::System::Int32
{
	Light = 64,
	ColorOverLifeTime = 4,
	SizeOverLifeTime = 2,
	RotationOverLifeTime = 32,
	Shape = 16,
	TextureSheet = 128,
	Noise = 1,
	Emission = 8,
};
