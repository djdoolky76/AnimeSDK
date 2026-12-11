#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int UIAnimationHelper_UIAnimationType_TypeDefinitionIndex = 24094;

	enum class UIAnimationHelper_UIAnimationType : ::System::Int32
	{
		PlayByUser = 0,
		PlayByUIEnter = 1,
		PlayByUIExit = 2,
	};
}
