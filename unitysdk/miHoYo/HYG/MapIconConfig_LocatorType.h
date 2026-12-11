#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int MapIconConfig_LocatorType_TypeDefinitionIndex = 20860;

	enum class MapIconConfig_LocatorType : ::System::Int32
	{
		None = 0,
		Npc = 1,
		Infra = 2,
		House = 3,
	};
}
