#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int NapRendererFlags_TypeDefinitionIndex = 27644;

enum class NapRendererFlags : ::System::UInt32
{
	SkipClearMpb = 16,
	IsVisible = 2048,
	DisableCascadeShadow = 512,
	SupportNapCB = 1,
	IsAlive = 4096,
	IsAvatarParticle = 32,
	IsVisibleInCurrentCam = 16384,
	IsInstancing = 8,
	SupportPerObjectShadow = 2,
	SkipRenderingLayerMaskCollection = 8192,
	IsHairShadow = 64,
	SupportPartIDs = 65536,
	HasShadowProxyMaterial = 32768,
	PerRendererSetterIllegal = 4,
	PropertyModeMaterial = 256,
	HasUiMaterial = 128,
};
