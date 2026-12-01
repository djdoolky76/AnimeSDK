#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole::Config
{
	inline static constexpr unsigned int BuffAttackPropertType_TypeDefinitionIndex = 86392;

	enum class BuffAttackPropertType : ::System::Int32
	{
		HitType = 2,
		DamageType = 0,
		SpecialType = 1,
	};
}
