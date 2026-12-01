#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int NapMaterialFlags_TypeDefinitionIndex = 27655;

enum class NapMaterialFlags : ::System::UInt32
{
	IsCharacterStandard = 16,
	SupportPerObjectShadow = 1,
	IsCharacterShader = 4,
	SupportCustomLightAxial = 2048,
	IsInstancing = 32,
	IsUiShader = 128,
	HasMatCapArray = 256,
	LodNeedSwitchShader = 1024,
	IsFaceShader = 8,
	SupportNapCB = 2,
	IsAvatarParticle = 512,
	IsRampPropertiesDirty = 64,
};
