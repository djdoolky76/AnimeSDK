#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int ForwardRendererData_ShaderFeature_TypeDefinitionIndex = 27609;

	enum class ForwardRendererData_ShaderFeature : ::System::Int32
	{
		IsCharacterShader = 2,
		SupportCustomLightAxial = 8388608,
		IsWeapon = 524288,
		SkipRenderingLayerMaskCollection = 2097152,
		HasMatCapShader = 8192,
		IsStencilShadowCaster = 2048,
		IsSilhouette = 262144,
		PerObjectShadow = 8,
		PropertyModeMaterial = 32768,
		IsCharacterStandard = 64,
		SupportNapCB = 1,
		IsCharacterEye = 32,
		IsShadowProxyShader = 16777216,
		IsInstancing = 512,
		IsCharacterFace = 4,
		IsTransparent = 128,
		HasMaterialID = 16,
		SupportSimplify = 65536,
		HairOnlyDepthSwitch = 131072,
		LodNeedSwitchShader = 4194304,
		IsAvatarParticle = 1024,
		DisableCascadeShadow = 1048576,
		IsAvatarSimple = 256,
		SupportDitherWithOpt = 16384,
		SupportPartIDs = 33554432,
		IsUiShader = 4096,
	};
}
