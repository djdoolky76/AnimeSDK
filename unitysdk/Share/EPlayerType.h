#pragma once
#include "unitysdk/unitysdk.h"

namespace Share
{
	inline static constexpr unsigned int EPlayerType_TypeDefinitionIndex = 10075;

	enum class EPlayerType : ::System::Int16
	{
		EnumCount = 4,
		All = 0,
		TeamCharacter1 = 1,
		TeamCharacter3 = 3,
		TeamCharacter2 = 2,
	};
}
