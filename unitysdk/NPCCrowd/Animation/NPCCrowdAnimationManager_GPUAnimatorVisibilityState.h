#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace NPCCrowd::Animation { class NPCCrowdAnimationInstancerRuntimeData; }

namespace NPCCrowd::Animation
{
	inline static constexpr unsigned int NPCCrowdAnimationManager_GPUAnimatorVisibilityState_TypeDefinitionIndex = 77418;

	struct alignas(8) NPCCrowdAnimationManager_GPUAnimatorVisibilityState
	{
		::NPCCrowd::Animation::NPCCrowdAnimationInstancerRuntimeData* runtimeData; // 0x10
		::System::Boolean enabled; // 0x18
		::System::Boolean visible; // 0x19
	};
}
