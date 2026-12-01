#pragma once
#include "unitysdk/unitysdk.h"

namespace Share
{
	inline static constexpr unsigned int EAvatarPos_TypeDefinitionIndex = 15806;

	enum class EAvatarPos : ::System::Int16
	{
		Random = 1,
		All = 0,
		TeamCharacter3 = 4,
		TeamCharacter1 = 2,
		TeamCharacter2 = 3,
		EnumCount = 5,
	};
}
