#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int BatchProcessSlotCache_2_ProcessCommandResult_TypeDefinitionIndex = 3171;

	template <typename T1, typename T2>
	struct alignas(8) BatchProcessSlotCache_2_ProcessCommandResult
	{
		T1 Key; // 0x0
		T2 Val; // 0x0
		::System::Int32 SlotId; // 0x0
	};
}
