#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/ObservableVariables/ObservableSet_EventType.h"

namespace miHoYo::HYG::ObservableVariables
{
	inline static constexpr unsigned int ObservableSet_1_EventArgs_TypeDefinitionIndex = 22905;

	template <typename T>
	struct alignas(8) ObservableSet_1_EventArgs
	{
		::miHoYo::HYG::ObservableVariables::ObservableSet_EventType _Type_k__BackingField; // 0x0
		T _Value_k__BackingField; // 0x0
	};
}
