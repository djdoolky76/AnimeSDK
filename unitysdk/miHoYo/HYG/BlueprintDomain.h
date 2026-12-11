#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int BlueprintDomain_TypeDefinitionIndex = 4323;

	enum class BlueprintDomain : ::System::Int32
	{
		Official = 0,
		Custom = 1,
		Copied = 2,
		Shared = 3,
	};
}
