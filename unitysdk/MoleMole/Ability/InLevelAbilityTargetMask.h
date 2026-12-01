#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole::Ability
{
	inline static constexpr unsigned int InLevelAbilityTargetMask_TypeDefinitionIndex = 81009;

	enum class InLevelAbilityTargetMask : ::System::Int32
	{
		Buddy_Partner = 65536,
		Avatar_AvatarA = 4,
		Buddy = 32,
		Avatar_PartnerAvatar = 2097152,
		Avatar_TeamAvatar = 1048576,
		Enemy_LevelEnd = 4096,
		Level = 2048,
		SceneObject = 262144,
		Enemy_LevelFin = 8192,
		Buddy_Support = 32768,
		Avatar = 1,
		Avatar_TeamEntity = 2,
		Enemy_Boss = 512,
		None = 0,
		GoodMonster = 524288,
		Avatar_AvatarB = 8,
		Avatar_Shell_Buddy = 131072,
		Enemy_Normal = 128,
		Enemy_Elite = 256,
		Enemy_Destruction = 1024,
		Avatar_AvatarC = 16,
		Buddy_Fight = 16384,
		Enemy = 64,
	};
}
