#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int EventShowInMenoType_TypeDefinitionIndex = 7696;

	enum class EventShowInMenoType : ::System::Int32
	{
		None = 0,
		NotShow = 1,
		Trigger = 2,
		Suspend = 3,
	};
}
