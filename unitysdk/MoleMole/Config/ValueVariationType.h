#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole::Config
{
	inline static constexpr unsigned int ValueVariationType_TypeDefinitionIndex = 76057;

	enum class ValueVariationType : ::System::Int32
	{
		Absolute = 0,
		Relative = 1,
	};
}
