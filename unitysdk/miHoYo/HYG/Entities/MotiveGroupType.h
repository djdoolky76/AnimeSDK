#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int MotiveGroupType_TypeDefinitionIndex = 6928;

	enum class MotiveGroupType : ::System::Byte
	{
		Preference = 0,
		Internal = 1,
		WSchedule = 2,
		SSchedule = 3,
		Weather = 4,
	};
}
