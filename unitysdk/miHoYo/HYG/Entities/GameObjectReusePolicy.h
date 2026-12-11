#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameObjectReusePolicy_TypeDefinitionIndex = 16223;

	enum class GameObjectReusePolicy : ::System::Byte
	{
		DoNotReuse = 0,
		Reuse = 1,
	};
}
