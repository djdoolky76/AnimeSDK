#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int DebugTargetMode_TypeDefinitionIndex = 34684;

	enum class DebugTargetMode : ::System::Int32
	{
		None = 0,
		LocalPlayer = 1,
		RemotePlayer = 2,
		NpcConfigId = 3,
		Guid = 4,
	};
}
