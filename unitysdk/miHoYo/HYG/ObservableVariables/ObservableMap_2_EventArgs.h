#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/ObservableVariables/ObservableMap_EventType.h"

namespace miHoYo::HYG::ObservableVariables
{
	inline static constexpr unsigned int ObservableMap_2_EventArgs_TypeDefinitionIndex = 8604;

	template <typename T1, typename T2>
	struct alignas(8) ObservableMap_2_EventArgs
	{
		::miHoYo::HYG::ObservableVariables::ObservableMap_EventType _Type_k__BackingField; // 0x0
		T1 _Key_k__BackingField; // 0x0
		T2 _Value_k__BackingField; // 0x0
	};
}
