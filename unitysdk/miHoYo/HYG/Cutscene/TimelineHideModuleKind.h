#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Cutscene
{
	inline static constexpr unsigned int TimelineHideModuleKind_TypeDefinitionIndex = 6647;

	enum class TimelineHideModuleKind : ::System::Int32
	{
		None = 0,
		ConfigId = 1,
		BestieKeepLocalPair = 2,
		FriendPlanet = 3,
	};
}
