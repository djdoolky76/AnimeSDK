#pragma once
#include "unitysdk/unitysdk.h"

namespace NPCCrowd::Animation
{
	inline static constexpr unsigned int MontageTimeEventType_TypeDefinitionIndex = 49201;

	enum class MontageTimeEventType : ::System::Byte
	{
		Length = 3,
		Exit = 2,
		Tick = 0,
		Enter = 1,
	};
}
