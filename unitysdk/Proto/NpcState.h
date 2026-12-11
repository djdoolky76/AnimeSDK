#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int NpcState_TypeDefinitionIndex = 29820;

	enum class NpcState : ::System::Int32
	{
		None = 0,
		IsObtained = 1,
		IsInuse = 2,
		IsFinishSecondEncounter = 3,
		IsInMainland = 4,
		IsFirstInvited = 5,
		IsInvitedAfterMoveOut = 6,
		IsFirstBuildPackageNotPlaced = 7,
		IsFirstInvitable = 8,
		IsMovingOut = 9,
		IsInuseNoMovingOut = 10,
		IsInMainlandNoMovingOut = 11,
	};
}
