#pragma once
#include "unitysdk/unitysdk.h"

namespace NPCCrowd::AI
{
	inline static constexpr unsigned int NPCAIActionState_TypeDefinitionIndex = 54514;

	enum class NPCAIActionState : ::System::Int32
	{
		None = 0,
		Completed = 2,
		Failed = 4,
		Aborted = 3,
		InProgress = 1,
	};
}
