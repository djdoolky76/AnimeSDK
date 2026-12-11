#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine
{
	inline static constexpr unsigned int LightChannelMask_TypeDefinitionIndex = 52793;

	enum class LightChannelMask : ::System::Int32
	{
		None = 0,
		Channel0 = 1,
		Channel1 = 2,
		Channel2 = 4,
		Channel3 = 8,
		Channel4 = 16,
		Channel5 = 32,
		Channel6 = 64,
		Channel7 = 128,
		Everything = 255,
	};
}
