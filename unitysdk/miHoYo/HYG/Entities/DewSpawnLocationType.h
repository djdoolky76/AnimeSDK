#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int DewSpawnLocationType_TypeDefinitionIndex = 25379;

	enum class DewSpawnLocationType : ::System::Byte
	{
		World = 0,
		Plane = 1,
	};
}
