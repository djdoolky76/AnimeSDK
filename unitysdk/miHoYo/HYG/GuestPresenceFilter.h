#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int GuestPresenceFilter_TypeDefinitionIndex = 15550;

	enum class GuestPresenceFilter : ::System::Int32
	{
		All = 0,
		Present = 1,
		Absent = 2,
	};
}
