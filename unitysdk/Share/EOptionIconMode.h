#pragma once
#include "unitysdk/unitysdk.h"

namespace Share
{
	inline static constexpr unsigned int EOptionIconMode_TypeDefinitionIndex = 12452;

	enum class EOptionIconMode : ::System::Int16
	{
		EnumCount = 4,
		Single = 0,
		Replace = 2,
		Reduce = 3,
		Add = 1,
	};
}
