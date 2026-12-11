#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int BRGShadowCullingSettings_TypeDefinitionIndex = 52869;

	struct alignas(4) BRGShadowCullingSettings
	{
		::System::Int32 mainLightShadowsEnabled; // 0x10
		::System::Single maxShadowDistance; // 0x14
		::System::Int32 cascadeCount; // 0x18
		::UnityEngine::Vector3 cascadeSplit; // 0x1C
		::System::Int32 cascadeResolution; // 0x28
		::System::Int32 conservativeEnclosingSphere; // 0x2C
		::System::Int32 numIterationsEnclosingSphere; // 0x30
		::System::Int32 additionalShadowsEnabled; // 0x34
		::System::Single additionalLightsShadowDistance; // 0x38
		::System::UInt32 lightRenderingLayerMask; // 0x3C
		::System::Single shadowDistanceMultiplier; // 0x40
	};
}
