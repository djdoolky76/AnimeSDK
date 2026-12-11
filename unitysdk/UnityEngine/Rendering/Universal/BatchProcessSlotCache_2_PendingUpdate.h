#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/RectInt.h"

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int BatchProcessSlotCache_2_PendingUpdate_TypeDefinitionIndex = 3170;

	template <typename T1, typename T2>
	struct alignas(8) BatchProcessSlotCache_2_PendingUpdate
	{
		T1 _Key_k__BackingField; // 0x0
		T2 _Value_k__BackingField; // 0x0
		::UnityEngine::RectInt _SubRect_k__BackingField; // 0x0
	};
}
