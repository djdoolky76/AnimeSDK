#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int NpcMiniGameCardType_TypeDefinitionIndex = 11592;

	enum class NpcMiniGameCardType : ::System::Int32
	{
		Number = 0,
		Function = 1,
		Wild = 2,
		Unknown = 3,
	};
}
