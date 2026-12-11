#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::ObservableVariables
{
	inline static constexpr unsigned int ObservableList_EventType_TypeDefinitionIndex = 16842;

	enum class ObservableList_EventType : ::System::Byte
	{
		None = 0,
		Value = 1,
		Add = 2,
		Insert = 3,
		CopyFrom = 4,
		Remove = 5,
		RemoveAt = 6,
		RemoveAtSwapBack = 7,
		Clear = 8,
	};
}
