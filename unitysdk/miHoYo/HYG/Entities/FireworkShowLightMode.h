#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int FireworkShowLightMode_TypeDefinitionIndex = 12111;

	enum class FireworkShowLightMode : ::System::Int32
	{
		Curve = 0,
		None = 1,
		SelfLit = 2,
	};
}
