#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EntityAudioPlayMode_TypeDefinitionIndex = 4134;

	enum class EntityAudioPlayMode : ::System::Int32
	{
		None = 0,
		MainObjectLocal = 1,
		MainObjectWorld = 2,
	};
}
