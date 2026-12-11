#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::AI
{
	inline static constexpr unsigned int NpcHangoutGameTipType_TypeDefinitionIndex = 9800;

	enum class NpcHangoutGameTipType : ::System::Int32
	{
		Start = 0,
		Complete = 1,
	};
}
