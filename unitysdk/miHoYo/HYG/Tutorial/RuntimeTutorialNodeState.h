#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Tutorial
{
	inline static constexpr unsigned int RuntimeTutorialNodeState_TypeDefinitionIndex = 8415;

	enum class RuntimeTutorialNodeState : ::System::Int32
	{
		None = 0,
		Enter = 1,
		Start = 2,
		Failed = 3,
		Finish = 4,
	};
}
