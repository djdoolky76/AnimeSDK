#pragma once
#include "unitysdk/unitysdk.h"

namespace NPCCrowd::GPUPrefab
{
	inline static constexpr unsigned int MonoNPCCrowdGPUGroupController_EAvatarDitherPhase_TypeDefinitionIndex = 90718;

	enum class MonoNPCCrowdGPUGroupController_EAvatarDitherPhase : ::System::Byte
	{
		FadingIn = 5,
		PrepareFadeIn = 4,
		Visible = 0,
		FadedOut = 3,
		PrepareFadeOut = 1,
		FadingOut = 2,
	};
}
