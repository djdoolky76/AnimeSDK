#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ResourcePathStorage_TypeDefinitionIndex = 15878;

	enum class ResourcePathStorage : ::System::Int32
	{
		SResRelative = 0,
		AttributeRootRelative = 1,
	};
}
