#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Audio
{
	inline static constexpr unsigned int BGMLayer_TypeDefinitionIndex = 3063;

	enum class BGMLayer : ::System::Int32
	{
		SceneBGM = 0,
		Activity = 1,
		Performance = 2,
		UI = 3,
		CutScene = 4,
		TaskBGM = 5,
	};
}
