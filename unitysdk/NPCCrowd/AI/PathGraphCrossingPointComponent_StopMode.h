#pragma once
#include "unitysdk/unitysdk.h"

namespace NPCCrowd::AI
{
	inline static constexpr unsigned int PathGraphCrossingPointComponent_StopMode_TypeDefinitionIndex = 70616;

	enum class PathGraphCrossingPointComponent_StopMode : ::System::Int32
	{
		OnBothImmediately = 4,
		OnStartNodeImmediately = 3,
		OnStartNodeEnter = 1,
		OnStopNodeExit = 0,
		OnStopNodeImmediately = 2,
	};
}
