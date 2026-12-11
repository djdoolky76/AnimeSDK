#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::WorldEdit::Runtime
{
	inline static constexpr unsigned int RuntimeEICEntityEditHandler_UIEditSceneType_TypeDefinitionIndex = 7206;

	enum class RuntimeEICEntityEditHandler_UIEditSceneType : ::System::Int32
	{
		None = 0,
		PlayerHouse = 1,
		NpcHouse = 2,
		Outdoor = 3,
	};
}
