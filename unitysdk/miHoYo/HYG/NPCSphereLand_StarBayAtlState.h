#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int NPCSphereLand_StarBayAtlState_TypeDefinitionIndex = 15661;

	enum class NPCSphereLand_StarBayAtlState : ::System::Int32
	{
		None = 0,
		SittingIdle = 1,
		DiaryReading = 2,
		TabActionPlaying = 3,
		RandomActionPlaying = 4,
	};
}
