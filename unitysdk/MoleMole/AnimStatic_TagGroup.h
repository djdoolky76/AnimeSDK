#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole
{
	inline static constexpr unsigned int AnimStatic_TagGroup_TypeDefinitionIndex = 53307;

	enum class AnimStatic_TagGroup : ::System::Int32
	{
		MuteSteer = 2,
		Movement = 5,
		AttackOrSkill = 3,
		Stable = 4,
		MuteSkill = 1,
		MuteMove = 0,
	};
}
