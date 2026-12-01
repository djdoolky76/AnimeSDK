#pragma once
#include "unitysdk/unitysdk.h"

namespace NPCCrowd::Avatar
{
	inline static constexpr unsigned int FNPCCrowdAvatarDitherCommandFlags_TypeDefinitionIndex = 45843;

	enum class FNPCCrowdAvatarDitherCommandFlags : ::System::Int32
	{
		CollisionDitherChanged = 2,
		ChatDitherChanged = 4,
		None = 0,
		StartFadeOut = 1,
	};
}
