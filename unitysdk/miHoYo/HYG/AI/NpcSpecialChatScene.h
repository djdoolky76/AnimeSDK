#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::AI
{
	inline static constexpr unsigned int NpcSpecialChatScene_TypeDefinitionIndex = 21953;

	enum class NpcSpecialChatScene : ::System::Int32
	{
		None = 0,
		NpcHome = 1,
		Outdoor = 2,
	};
}
