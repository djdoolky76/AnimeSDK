#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::MultiplayerGames
{
	inline static constexpr unsigned int RegionType_TypeDefinitionIndex = 21643;

	enum class RegionType : ::System::Int32
	{
		FreeTime = 10001,
		NpcGameTime = 10003,
		PlayerGameTime = 10004,
	};
}
