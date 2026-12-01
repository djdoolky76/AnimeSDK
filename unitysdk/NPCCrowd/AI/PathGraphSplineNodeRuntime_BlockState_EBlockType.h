#pragma once
#include "unitysdk/unitysdk.h"

namespace NPCCrowd::AI
{
	inline static constexpr unsigned int PathGraphSplineNodeRuntime_BlockState_EBlockType_TypeDefinitionIndex = 67341;

	enum class PathGraphSplineNodeRuntime_BlockState_EBlockType : ::System::Int32
	{
		StartNode = 2,
		None = 0,
		StopNode = 1,
	};
}
