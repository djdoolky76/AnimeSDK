#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int NpcDiaryRecorderType_TypeDefinitionIndex = 10228;

	enum class NpcDiaryRecorderType : ::System::Int32
	{
		Player = 1,
		Npc = 2,
	};
}
