#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Tutorial
{
	inline static constexpr unsigned int TutorialManager_TutorialTryRunResult_TypeDefinitionIndex = 21259;

	enum class TutorialManager_TutorialTryRunResult : ::System::Int32
	{
		Success = 0,
		Failed = 1,
		GlobalSkip = 2,
	};
}
