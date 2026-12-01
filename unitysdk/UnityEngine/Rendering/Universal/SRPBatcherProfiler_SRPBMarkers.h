#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int SRPBatcherProfiler_SRPBMarkers_TypeDefinitionIndex = 27151;

	enum class SRPBatcherProfiler_SRPBMarkers : ::System::Int32
	{
		kSMAA = 12,
		kSRPBRenderDraw = 2,
		kRenderIntoDBuffer = 14,
		kSRPBShadowDraw = 3,
		kNapBloom = 11,
		kStdShadowApplyShader = 6,
		kSRPSetRenderTarget = 9,
		kRenderThreadIdle = 4,
		kSRPBRenderApplyShader = 7,
		kStdRenderDraw = 0,
		kNAPRenderTransparents = 15,
		kPrepareBatchRendererGroupNodes = 10,
		kStdRenderApplyShader = 5,
		kSRPBShadowApplyShader = 8,
		kStdShadowDraw = 1,
		kVolumetricFog = 13,
	};
}
