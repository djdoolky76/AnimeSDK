#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole::Level
{
	inline static constexpr unsigned int BangbooAbilityType_TypeDefinitionIndex = 65990;

	enum class BangbooAbilityType : ::System::Int32
	{
		Dive = 1,
		Attack = 3,
		Search = 2,
		Jump = 0,
	};
}
