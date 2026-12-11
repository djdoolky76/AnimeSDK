#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int NPCPersonalityType_TypeDefinitionIndex = 10212;

	enum class NPCPersonalityType : ::System::Byte
	{
		ActionRange = 0,
		Persistence = 1,
		Frequency = 2,
		Dispersion = 3,
	};
}
