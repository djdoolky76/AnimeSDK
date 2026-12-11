#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int PlaneType_TypeDefinitionIndex = 33813;

	enum class PlaneType : ::System::Int32
	{
		None = 0,
		Ground = 1,
		Wall = 2,
		Ceiling = 3,
		Carpet = 4,
		Loft = 5,
	};
}
