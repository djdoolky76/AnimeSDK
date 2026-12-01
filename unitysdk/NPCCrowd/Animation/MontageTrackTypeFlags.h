#pragma once
#include "unitysdk/unitysdk.h"

namespace NPCCrowd::Animation
{
	inline static constexpr unsigned int MontageTrackTypeFlags_TypeDefinitionIndex = 94191;

	enum class MontageTrackTypeFlags : ::System::Byte
	{
		AnimTrack = 1,
		None = 0,
		SequenceTrack = 2,
	};
}
