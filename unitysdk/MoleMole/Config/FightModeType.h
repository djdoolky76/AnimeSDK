#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole::Config
{
	inline static constexpr unsigned int FightModeType_TypeDefinitionIndex = 87448;

	enum class FightModeType : ::System::Int32
	{
		Attack = 2,
		Move = 1,
		Evade = 0,
	};
}
