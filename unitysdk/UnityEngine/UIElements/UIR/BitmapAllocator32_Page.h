#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace UnityEngine::UIElements::UIR
{
	inline static constexpr unsigned int BitmapAllocator32_Page_TypeDefinitionIndex = 48863;

	struct alignas(4) BitmapAllocator32_Page
	{
		::System::UInt16 x; // 0x10
		::System::UInt16 y; // 0x12
		::System::Int32 freeSlots; // 0x14
	};
}
