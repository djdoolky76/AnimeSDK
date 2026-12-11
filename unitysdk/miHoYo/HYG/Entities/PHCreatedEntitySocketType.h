#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int PHCreatedEntitySocketType_TypeDefinitionIndex = 20603;

	enum class PHCreatedEntitySocketType : ::System::Int32
	{
		Owner = 0,
		Holdable = 1,
	};
}
