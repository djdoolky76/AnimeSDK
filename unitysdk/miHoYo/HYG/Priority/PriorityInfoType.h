#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Priority
{
	inline static constexpr unsigned int PriorityInfoType_TypeDefinitionIndex = 22550;

	enum class PriorityInfoType : ::System::Int32
	{
		None = 0,
		Task = 1,
		NpcEvent = 2,
		Gameplay = 3,
		Decoration = 4,
	};
}
