#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EntitySpawningPolicy_TypeDefinitionIndex = 14651;

	enum class EntitySpawningPolicy : ::System::Byte
	{
		SpawnLocally = 0,
		SendSpawningRequestToServer = 1,
	};
}
