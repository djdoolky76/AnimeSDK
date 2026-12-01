#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole
{
	inline static constexpr unsigned int ButtonQTETaskInputType_TypeDefinitionIndex = 67882;

	enum class ButtonQTETaskInputType : ::System::Int32
	{
		InLevelSpecialAttack = 2,
		InLevelEvade = 4,
		InLevelInteract = 9,
		InLevelNormalAttack = 1,
		InLevelSwitchAvatar = 5,
		InLevelCommonSkill = 8,
		MonsterFantasyQTEAttack = 6,
		None = 0,
		MonsterFantasyQTEEvade = 7,
		InLevelExQTEAttack = 3,
	};
}
