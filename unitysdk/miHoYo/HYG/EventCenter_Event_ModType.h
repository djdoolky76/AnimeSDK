#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int EventCenter_Event_ModType_TypeDefinitionIndex = 16324;

	enum class EventCenter_Event_ModType : ::System::Byte
	{
		Add = 0,
		Remove = 1,
	};
}
