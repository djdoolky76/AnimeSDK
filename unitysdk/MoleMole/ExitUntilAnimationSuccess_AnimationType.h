#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole
{
	inline static constexpr unsigned int ExitUntilAnimationSuccess_AnimationType_TypeDefinitionIndex = 68272;

	enum class ExitUntilAnimationSuccess_AnimationType : ::System::Int32
	{
		LoopCheckFirst = 1,
		LoopCheckAlways = 2,
		Normal = 0,
	};
}
