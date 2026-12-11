#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Events { template <typename T1, typename T2> class HEvent_2; }

namespace miHoYo::HYG::ObservableVariables
{
	inline static constexpr unsigned int ObservableValue_1_TypeDefinitionIndex = 4706;

	template <typename T>
	struct alignas(8) ObservableValue_1
	{
		T _value; // 0x0
		::miHoYo::HYG::Events::HEvent_2<T, T>* _onValueChanged; // 0x0
	};
}
