#pragma once
#include "unitysdk/unitysdk.h"

namespace Share
{
	inline static constexpr unsigned int ESkillPropertyType_TypeDefinitionIndex = 11754;

	enum class ESkillPropertyType : ::System::UInt16
	{
		SpRecovery = 1003,
		EpRecovery = 1005,
		DamageRate = 1001,
		RpRecovery = 1004,
		StunRatio = 1002,
	};
}
