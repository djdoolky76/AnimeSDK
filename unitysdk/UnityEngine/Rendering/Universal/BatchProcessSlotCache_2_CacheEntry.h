#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int BatchProcessSlotCache_2_CacheEntry_TypeDefinitionIndex = 3168;

	template <typename T1, typename T2>
	struct alignas(8) BatchProcessSlotCache_2_CacheEntry
	{
		T1 _Value_k__BackingField; // 0x0
		::System::Int32 _SlotId_k__BackingField; // 0x0
	};
}
