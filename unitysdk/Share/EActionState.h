#pragma once
#include "unitysdk/unitysdk.h"

namespace Share
{
	inline static constexpr unsigned int EActionState_TypeDefinitionIndex = 10669;

	enum class EActionState : ::System::Int16
	{
		Finished = 2,
		Error = 3,
		EnumCount = 4,
		Init = 0,
		Running = 1,
	};
}
