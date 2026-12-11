#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int SpectatorEffects_TypeDefinitionIndex = 12611;

	enum class SpectatorEffects : ::System::Int32
	{
		None = 0,
		Distance = 1,
		LodLock = 2,
		Quality = 4,
	};
}
