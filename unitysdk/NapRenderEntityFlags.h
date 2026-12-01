#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int NapRenderEntityFlags_TypeDefinitionIndex = 27994;

enum class NapRenderEntityFlags : ::System::UInt32
{
	IsSimpleModel = 32,
	IsVisibleInCurrentCam = 32768,
	IsActive = 4096,
	FixShadowCoverageOutOfFrustum = 8388608,
	IsAvatarParticleDirty = 16384,
	MainLightParamsOverriden = 2048,
	IsNapCbBound = 65536,
	NeedRenderRamp = 4,
	CollectRendererLayerEveryFrame = 512,
	IsFirstTimeCalculateRadian = 524288,
	IsRampPropertiesDirty = 64,
	UseCustomBlendedDirectionalLightSize = 1048576,
	HasNapCBRenderer = 2,
	IgnoreDirectionalLightBlendWeight = 8,
	IsValid = 1024,
	HasUIMaterial = 128,
	IsPreviewModel = 8192,
	DisableSphereCulling = 256,
	IsCurFrameVisible = 33554432,
	HasRegularRenderer = 4194304,
	FixRed = 2097152,
	ClipVerticesUnderClipPlane = 131072,
	IsAvatarParticle = 16,
	HasValidMaterial = 67108864,
	KeepOnRefresh = 1,
	HasCharacterMaterial = 262144,
	PerObjectShadowOn = 1,
	IsVisible = 16777216,
};
