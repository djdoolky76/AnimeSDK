#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Tutorial
{
	inline static constexpr unsigned int TutorialManager_TutorialFinishState_TypeDefinitionIndex = 21258;

	enum class TutorialManager_TutorialFinishState : ::System::Int32
	{
		Succ = 0,
		Faild = 1,
	};
}
