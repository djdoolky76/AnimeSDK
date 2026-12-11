#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::MultiplayerGames
{
	inline static constexpr unsigned int RhythmShowTimeline_MissSource_TypeDefinitionIndex = 18316;

	enum class RhythmShowTimeline_MissSource : ::System::Int32
	{
		InputMismatch = 0,
		Timeout = 1,
		SupersededByHit = 2,
	};
}
