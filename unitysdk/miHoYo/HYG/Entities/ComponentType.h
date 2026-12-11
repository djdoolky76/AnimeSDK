#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int ComponentType_TypeDefinitionIndex = 17479;

	enum class ComponentType : ::System::Byte
	{
		None = 0,
		Tag = 1,
		Data = 2,
		Logic = 3,
		Mixin = 4,
		EntityInterface = 5,
	};
}
