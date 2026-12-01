#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole
{
	inline static constexpr unsigned int PlayerAccessoryType_TypeDefinitionIndex = 84649;

	enum class PlayerAccessoryType : ::System::Int32
	{
		Chest = 3,
		Head = 2,
		All = 1,
		Back = 4,
	};
}
