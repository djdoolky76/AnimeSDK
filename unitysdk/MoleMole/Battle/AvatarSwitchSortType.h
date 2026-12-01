#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole::Battle
{
	inline static constexpr unsigned int AvatarSwitchSortType_TypeDefinitionIndex = 42789;

	enum class AvatarSwitchSortType : ::System::Int32
	{
		None = 0,
		Fixed = 2,
		PositionOrder = 1,
	};
}
