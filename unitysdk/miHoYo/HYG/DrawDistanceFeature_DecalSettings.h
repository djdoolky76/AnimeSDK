#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int DrawDistanceFeature_DecalSettings_TypeDefinitionIndex = 21790;

	struct alignas(4) DrawDistanceFeature_DecalSettings
	{
		::System::Int32 immediateChunkRadius; // 0x10
		::System::Int32 deferredChunkRadius; // 0x14
		::System::Int32 extraCullingChunkRadius; // 0x18
	};
}
