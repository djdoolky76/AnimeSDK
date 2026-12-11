#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int PTTrackExecutionPhase_TypeDefinitionIndex = 20258;

	enum class PTTrackExecutionPhase : ::System::Int32
	{
		Default = 0,
		Camera = 100,
	};
}
