#pragma once
#include "unitysdk/unitysdk.h"

namespace Share
{
	inline static constexpr unsigned int ECharacterType_TypeDefinitionIndex = 14909;

	enum class ECharacterType : ::System::Int16
	{
		EnumCount = 5,
		Female = 1,
		Male = 0,
		Main = 3,
		Exchange = 2,
		Vice = 4,
	};
}
