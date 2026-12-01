#pragma once
#include "unitysdk/unitysdk.h"

namespace NPCCrowd::AI
{
	inline static constexpr unsigned int PathGraphCrossingPointConfig_StopMode_TypeDefinitionIndex = 63310;

	enum class PathGraphCrossingPointConfig_StopMode : ::System::Int32
	{
		OnStopNodeExit = 0,
		OnStartNodeEnter = 1,
		OnStartNodeImmediately = 3,
		OnStopNodeImmediately = 2,
		OnBothImmediately = 4,
	};
}
