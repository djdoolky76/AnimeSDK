#pragma once
#include "unitysdk/unitysdk.h"

namespace Share
{
	inline static constexpr unsigned int EAvatarSkillType_TypeDefinitionIndex = 17389;

	enum class EAvatarSkillType : ::System::Int16
	{
		AssistSkill = 6,
		EnumCount = 7,
		CooperateSkill = 3,
		CoreSkill = 5,
		CommonAttack = 0,
		SpecialAttack = 1,
		Evade = 2,
		UniqueSkill = 4,
	};
}
