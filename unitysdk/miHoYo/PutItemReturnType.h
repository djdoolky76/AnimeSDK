#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo
{
	inline static constexpr unsigned int PutItemReturnType_TypeDefinitionIndex = 31839;

	enum class PutItemReturnType : ::System::Int32
	{
		CanPlacement = 1,
		ZoneNotCanPlacement = 2,
		InsufficientZoneSpace = 3,
	};
}
