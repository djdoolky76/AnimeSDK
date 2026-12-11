#pragma once
#include "unitysdk/unitysdk.h"

namespace ChocDino::UIFX
{
	inline static constexpr unsigned int BlurDirectionalBlend_TypeDefinitionIndex = 57884;

	enum class BlurDirectionalBlend : ::System::Int32
	{
		Replace = 0,
		Behind = 1,
		Over = 2,
		Additive = 3,
	};
}
