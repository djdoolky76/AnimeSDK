#pragma once
#include "unitysdk/unitysdk.h"

namespace NPCCrowd::Avatar
{
	inline static constexpr unsigned int FNPCCrowdAvatarAudioCommandFlags_TypeDefinitionIndex = 57521;

	enum class FNPCCrowdAvatarAudioCommandFlags : ::System::Int32
	{
		AudioRtpcChanged = 2,
		AudioTrigger = 1,
		None = 0,
	};
}
