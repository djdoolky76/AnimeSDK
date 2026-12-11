#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/LayerMask.h"

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int DeferredShadingFeature_DeferredMaterialSetting_TypeDefinitionIndex = 48350;

	struct alignas(4) DeferredShadingFeature_DeferredMaterialSetting
	{
		::UnityEngine::LayerMask layerMask; // 0x10
		::System::UInt32 renderingLayer; // 0x14
	};
}
