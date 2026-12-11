#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Audio
{
	inline static constexpr unsigned int OptimizedLimitedSizeDictionary_2_CacheNode_TypeDefinitionIndex = 11493;

	template <typename T1, typename T2>
	struct alignas(8) OptimizedLimitedSizeDictionary_2_CacheNode
	{
		T1 Key; // 0x0
		T2 Value; // 0x0
		::System::Int32 PrevIndex; // 0x0
		::System::Int32 NextIndex; // 0x0
		::System::Boolean IsValid; // 0x0
	};
}
