#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Tutorial
{
	inline static constexpr unsigned int TutorialManager_TutorialFinishReason_TypeDefinitionIndex = 21257;

	enum class TutorialManager_TutorialFinishReason : ::System::Int32
	{
		Default = 0,
		SuccessByCondition = 1,
		SuccessByNode = 2,
		Skip = 3,
		Replace = 4,
		Exception = 5,
		Clear = 6,
		LevelChange = 7,
		GlobalSkip = 8,
		GMReload = 9,
		ForceQuit = 10,
		SuccessByConditionGlobalSkip = 11,
		Relogin = 12,
	};
}
