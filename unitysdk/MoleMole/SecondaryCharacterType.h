#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole
{
	inline static constexpr unsigned int SecondaryCharacterType_TypeDefinitionIndex = 91840;

	enum class SecondaryCharacterType : ::System::Int32
	{
		Monster = 2,
		Unknown = 0,
		MainPlayer = 3,
		Avatar = 1,
	};
}
