#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int CreatureColorTargetMode_TypeDefinitionIndex = 35547;

	enum class CreatureColorTargetMode : ::System::Int32
	{
		CreatureColorTargetNone = 0,
		CreatureColorTargetConfigId = 1,
		CreatureColorTargetCreatureTag = 2,
	};
}
