#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole::Config
{
	inline static constexpr unsigned int ETrainingRoomItemType_TypeDefinitionIndex = 56796;

	enum class ETrainingRoomItemType : ::System::Int32
	{
		CanStunEnemy = 3,
		EnemyInvicible = 2,
		EnemyLevel = 4,
		AvatarTeamFever = 7,
		AvatarPrefectSwitchPoint = 6,
		EnemyAI = 1,
		SlelectEnemy = 0,
		AvatarSuperSP = 5,
	};
}
