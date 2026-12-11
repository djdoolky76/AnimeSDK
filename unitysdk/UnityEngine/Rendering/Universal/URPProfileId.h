#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int URPProfileId_TypeDefinitionIndex = 48011;

	enum class URPProfileId : ::System::Int32
	{
		UniversalRenderTotal = 0,
		UpdateVolumeFramework = 1,
		RenderCameraStack = 2,
		AdditionalLightsShadow = 3,
		ColorGradingLUT = 4,
		CopyColor = 5,
		CopyDepth = 6,
		DepthNormalPrepass = 7,
		DepthPrepass = 8,
		UpdateReflectionProbeAtlas = 9,
		DrawOpaqueObjects = 10,
		DrawTransparentObjects = 11,
		DrawScreenSpaceUI = 12,
		LightCookies = 13,
		MainLightShadow = 14,
		ResolveShadows = 15,
		SSAO = 16,
		StopNaNs = 17,
		SMAA = 18,
		GaussianDepthOfField = 19,
		BokehDepthOfField = 20,
		DepthOfFiled = 21,
		TemporalAA = 22,
		MotionBlur = 23,
		PaniniProjection = 24,
		UberPostProcess = 25,
		Bloom = 26,
		LensFlareDataDrivenComputeOcclusion = 27,
		LensFlareDataDriven = 28,
		MotionVectors = 29,
		ScreenSpaceOutline = 30,
		DrawFullscreen = 31,
		FinalBlit = 32,
	};
}
