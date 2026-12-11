#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int TileData_TypeDefinitionIndex = 47278;

	struct alignas(4) TileData
	{
		::System::UInt32 tileID; // 0x10
		::System::UInt32 listBitMask; // 0x14
		::System::UInt32 relLightOffset; // 0x18
		::System::UInt32 unused; // 0x1C
	};
}
