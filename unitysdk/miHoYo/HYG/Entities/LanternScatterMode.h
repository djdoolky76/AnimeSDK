#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int LanternScatterMode_TypeDefinitionIndex = 23934;

	enum class LanternScatterMode : ::System::Int32
	{
		Box = 0,
		Coastline = 1,
	};
}
