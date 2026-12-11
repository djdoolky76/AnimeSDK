#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CellRect.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_CachedSeatGrid_TypeDefinitionIndex = 22213;

	struct alignas(4) GameplayUtilities_CachedSeatGrid
	{
		::System::UInt64 guid; // 0x10
		::System::UInt32 planeID; // 0x18
		::System::Byte _padding0[0x4];
		::System::UInt64 planeEntityGUID; // 0x20
		::CellRect rect; // 0x28
	};
}
