#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int NpcFilterMode_TypeDefinitionIndex = 3035;

	enum class NpcFilterMode : ::System::Int32
	{
		AllNPC = 0,
		FilterNPCByDis = 1,
		FilterNPCByData = 2,
	};
}
