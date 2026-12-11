#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int DrawDistanceFeature_TerrainSettings_TypeDefinitionIndex = 21789;

	struct alignas(4) DrawDistanceFeature_TerrainSettings
	{
		::System::Int32 immediateChunkRadius; // 0x10
		::System::Int32 deferredChunkRadius; // 0x14
		::System::Int32 extraCullingChunkRadius; // 0x18
	};
}
