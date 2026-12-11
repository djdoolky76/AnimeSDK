#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::NetCode
{
	inline static constexpr unsigned int EntityDeferredType_TypeDefinitionIndex = 15120;

	enum class EntityDeferredType : ::System::Byte
	{
		None = 0,
		Create = 1,
		Drop = 2,
		Update = 3,
		Destroy = 4,
	};
}
