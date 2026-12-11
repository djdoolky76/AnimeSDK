#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int OpenUI_NpcClothBag_NpcClothTogShowType_TypeDefinitionIndex = 24219;

	enum class OpenUI_NpcClothBag_NpcClothTogShowType : ::System::Int32
	{
		All = 0,
		Player = 1,
		Npc = 2,
	};
}
