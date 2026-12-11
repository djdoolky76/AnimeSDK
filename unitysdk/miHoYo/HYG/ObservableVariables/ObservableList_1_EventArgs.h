#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/ObservableVariables/ObservableList_EventType.h"

namespace miHoYo::HYG::ObservableVariables
{
	inline static constexpr unsigned int ObservableList_1_EventArgs_TypeDefinitionIndex = 25632;

	template <typename T>
	struct alignas(8) ObservableList_1_EventArgs
	{
		::miHoYo::HYG::ObservableVariables::ObservableList_EventType _Type_k__BackingField; // 0x0
		::System::Int32 _Index_k__BackingField; // 0x0
		::System::Int32 _Length_k__BackingField; // 0x0
		T _Value_k__BackingField; // 0x0
	};
}
