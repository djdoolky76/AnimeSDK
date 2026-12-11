#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Algorithm
{
	inline static constexpr unsigned int MultiSourceSpread_Node_1_TypeDefinitionIndex = 5842;

	template <typename T>
	struct alignas(8) MultiSourceSpread_Node_1
	{
		T nodeValue; // 0x0
		::System::Single leftSpreadDistance; // 0x0
		::System::Int16 x; // 0x0
		::System::Int16 y; // 0x0
	};
}
