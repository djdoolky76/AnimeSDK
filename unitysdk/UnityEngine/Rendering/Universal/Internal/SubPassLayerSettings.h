#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/LayerMask.h"

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int SubPassLayerSettings_TypeDefinitionIndex = 48172;

	struct alignas(4) SubPassLayerSettings
	{
		::UnityEngine::LayerMask layerMask; // 0x10
		::System::UInt32 renderingLayerMask; // 0x14
	};
}
