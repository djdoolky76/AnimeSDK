#pragma once
#include "unitysdk/unitysdk.h"

namespace NPCCrowd::Animation
{
	inline static constexpr unsigned int MontageClipType_TypeDefinitionIndex = 58090;

	enum class MontageClipType : ::System::Byte
	{
		Animation = 0,
		SequenceKey = 1,
	};
}
