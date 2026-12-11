#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EStarMessageCmd_TypeDefinitionIndex = 20280;

	enum class EStarMessageCmd : ::System::Int32
	{
		ToSit = 1,
		ToWrite = 2,
		ToRead = 3,
		Flip = 4,
		Cancel = 5,
		SendMessage = 6,
	};
}
