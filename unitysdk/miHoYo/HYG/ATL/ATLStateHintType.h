#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::ATL
{
	inline static constexpr unsigned int ATLStateHintType_TypeDefinitionIndex = 7895;

	enum class ATLStateHintType : ::System::Int32
	{
		None = 0,
		Guid = 1,
		SlotName = 2,
		Key = 3,
		Tag = 4,
	};
}
