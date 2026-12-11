#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int NpcGrowthModule_NickName_Pool_TypeDefinitionIndex = 22801;

	enum class NpcGrowthModule_NickName_Pool : ::System::Int32
	{
		Player = 0,
		NPC = 1,
		Cipher = 2,
	};
}
