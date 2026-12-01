#pragma once
#include "unitysdk/unitysdk.h"

namespace NPCCrowd::Lod
{
	inline static constexpr unsigned int UpdateMode_TypeDefinitionIndex = 94469;

	enum class UpdateMode : ::System::Int32
	{
		AutoFrame = 1,
		AutoFrame2D = 11,
		FixFrame = 0,
		MovementCheck = 2,
		FixFrame2D = 10,
	};
}
