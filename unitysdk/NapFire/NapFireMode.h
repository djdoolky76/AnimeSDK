#pragma once
#include "unitysdk/unitysdk.h"

namespace NapFire
{
	inline static constexpr unsigned int NapFireMode_TypeDefinitionIndex = 18154;

	enum class NapFireMode : ::System::Int32
	{
		Smoke = 0,
		ColoredSmoke = 1,
		Fire = 2,
	};
}
