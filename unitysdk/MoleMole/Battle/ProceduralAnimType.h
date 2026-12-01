#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole::Battle
{
	inline static constexpr unsigned int ProceduralAnimType_TypeDefinitionIndex = 97128;

	enum class ProceduralAnimType : ::System::Int32
	{
		Fixed = 2,
		None = 0,
		Damper = 3,
		Instance = 1,
	};
}
