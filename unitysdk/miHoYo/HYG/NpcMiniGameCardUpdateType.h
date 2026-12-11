#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int NpcMiniGameCardUpdateType_TypeDefinitionIndex = 306;

	enum class NpcMiniGameCardUpdateType : ::System::Int32
	{
		Refresh = 0,
		Flip = 1,
	};
}
