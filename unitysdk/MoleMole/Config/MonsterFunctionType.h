#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole::Config
{
	inline static constexpr unsigned int MonsterFunctionType_TypeDefinitionIndex = 73797;

	enum class MonsterFunctionType : ::System::Int32
	{
		Other = 0,
		Monster = 1,
		Summoned = 4,
		Trap = 5,
		NPC = 3,
		Destruction = 2,
	};
}
