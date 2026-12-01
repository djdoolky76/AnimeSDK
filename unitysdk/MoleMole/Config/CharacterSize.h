#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole::Config
{
	inline static constexpr unsigned int CharacterSize_TypeDefinitionIndex = 62134;

	enum class CharacterSize : ::System::Int32
	{
		Gigantic = 4,
		Small = 1,
		Middle = 2,
		Tiny = 0,
		Large = 3,
	};
}
