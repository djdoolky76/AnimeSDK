#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace ChocDino::UIFX
{
	inline static constexpr unsigned int RectAdjustOptions_TypeDefinitionIndex = 57958;

	struct alignas(4) RectAdjustOptions
	{
		::System::Int32 padding; // 0x10
		::System::Int32 roundToNextMultiple; // 0x14
		::System::Boolean clampToScreen; // 0x18
	};
}
