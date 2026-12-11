#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int NpcInvitationModule_InvitationStatus_TypeDefinitionIndex = 13588;

	enum class NpcInvitationModule_InvitationStatus : ::System::Int32
	{
		Unacquired = 1,
		AcquiredNotOnIsland = 2,
		PreparingToMove = 3,
		SettledOnIsland = 4,
	};
}
