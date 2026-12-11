#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int CreatureColorBonusType_TypeDefinitionIndex = 39427;

	enum class CreatureColorBonusType : ::System::Int32
	{
		CreatureColorBonusNone = 0,
		CreatureColorBonusAbsolute = 1,
		CreatureColorBonusPermyriad = 2,
	};
}
