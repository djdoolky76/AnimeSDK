#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace ChocDino::UIFX
{
	inline static constexpr unsigned int RectPadToEdge_TypeDefinitionIndex = 57923;

	struct alignas(4) RectPadToEdge
	{
		::System::Boolean left; // 0x10
		::System::Boolean right; // 0x11
		::System::Boolean top; // 0x12
		::System::Boolean bottom; // 0x13
	};
}
