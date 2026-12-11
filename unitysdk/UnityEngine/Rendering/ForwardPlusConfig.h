#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int ForwardPlusConfig_TypeDefinitionIndex = 52910;

	struct alignas(4) ForwardPlusConfig
	{
		::System::Int32 maxVisibleAdditionalLights; // 0x10
		::System::Int32 maxZBinWords; // 0x14
		::System::Int32 maxTileWords; // 0x18
		::System::Int32 maxReflProbes; // 0x1C
		::System::Int32 maxPerObjectLights; // 0x20
		::System::UInt32 lightRenderingLayerMask; // 0x24
	};
}
