#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_Permission_LockTipType_TypeDefinitionIndex = 22245;

	enum class GameplayUtilities_Permission_LockTipType : ::System::Int32
	{
		None = 0,
		MultiPlayerDenied = 1,
		OwnershipDenied = 2,
		AlwaysDenied = 3,
		ActivityNotStartYet = 4,
	};
}
