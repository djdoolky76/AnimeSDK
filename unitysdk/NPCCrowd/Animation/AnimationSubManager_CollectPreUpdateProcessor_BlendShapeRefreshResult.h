#pragma once
#include "unitysdk/unitysdk.h"

namespace NPCCrowd::Animation
{
	inline static constexpr unsigned int AnimationSubManager_CollectPreUpdateProcessor_BlendShapeRefreshResult_TypeDefinitionIndex = 84329;

	enum class AnimationSubManager_CollectPreUpdateProcessor_BlendShapeRefreshResult : ::System::Int32
	{
		Retry = 1,
		Failed = 2,
		Completed = 0,
	};
}
