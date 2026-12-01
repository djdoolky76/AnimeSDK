#pragma once
#include "unitysdk/unitysdk.h"

namespace Share
{
	inline static constexpr unsigned int EHollowGridLink_TypeDefinitionIndex = 9525;

	enum class EHollowGridLink : ::System::Byte
	{
		Up = 1,
		Down = 2,
		Right = 4,
		All = 15,
		None = 0,
		Left = 8,
	};
}
