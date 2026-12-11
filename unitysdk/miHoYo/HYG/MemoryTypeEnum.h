#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int MemoryTypeEnum_TypeDefinitionIndex = 10978;

	enum class MemoryTypeEnum : ::System::Int32
	{
		Npc = 0,
		Invalid = 1,
		Global = 2,
		SceneItem = 3,
	};
}
