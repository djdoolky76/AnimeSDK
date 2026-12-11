#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int TargetSceneActivityId_TypeDefinitionIndex = 21154;

	enum class TargetSceneActivityId : ::System::UInt32
	{
		None = 0,
		RhythmShow = 1,
		Appraisal = 2,
	};
}
