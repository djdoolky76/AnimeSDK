#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole
{
	inline static constexpr unsigned int HollowEntityConfig_TeamRelationship_TypeDefinitionIndex = 93584;

	enum class HollowEntityConfig_TeamRelationship : ::System::Int32
	{
		Neutral = 2,
		Enemy = 1,
		Allied = 0,
	};
}
