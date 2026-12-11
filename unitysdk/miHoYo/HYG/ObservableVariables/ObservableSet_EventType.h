#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::ObservableVariables
{
	inline static constexpr unsigned int ObservableSet_EventType_TypeDefinitionIndex = 12639;

	enum class ObservableSet_EventType : ::System::Byte
	{
		None = 0,
		Add = 1,
		Remove = 2,
		Clear = 3,
	};
}
