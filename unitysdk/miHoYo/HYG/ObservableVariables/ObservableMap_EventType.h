#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::ObservableVariables
{
	inline static constexpr unsigned int ObservableMap_EventType_TypeDefinitionIndex = 14122;

	enum class ObservableMap_EventType : ::System::Int32
	{
		None = 0,
		Value = 1,
		Add = 2,
		Remove = 3,
		Clear = 4,
	};
}
