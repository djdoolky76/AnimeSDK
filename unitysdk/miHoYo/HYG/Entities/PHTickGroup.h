#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int PHTickGroup_TypeDefinitionIndex = 12908;

	enum class PHTickGroup : ::System::Int32
	{
		Tick = 0,
		LateTick = 1,
	};
}
