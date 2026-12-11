#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int HabitatTargetTermType_TypeDefinitionIndex = 10171;

	enum class HabitatTargetTermType : ::System::Int32
	{
		Invalid = 0,
		ConfigId = 1,
		GameplayTag = 2,
		Raw = 3,
	};
}
