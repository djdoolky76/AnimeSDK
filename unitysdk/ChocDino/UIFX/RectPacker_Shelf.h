#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace ChocDino::UIFX
{
	inline static constexpr unsigned int RectPacker_Shelf_TypeDefinitionIndex = 57926;

	struct alignas(4) RectPacker_Shelf
	{
		::System::Int32 y; // 0x10
		::System::Int32 height; // 0x14
		::System::Int32 usedWidth; // 0x18
	};
}
