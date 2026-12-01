#pragma once
#include "unitysdk/unitysdk.h"

namespace MiHoYo::SDK
{
	inline static constexpr unsigned int AgeGroup_TypeDefinitionIndex = 19391;

	enum class AgeGroup : ::System::Int32
	{
		Unknown = 0,
		Minor = 1,
		Teen = 2,
		Adult = 3,
	};
}
