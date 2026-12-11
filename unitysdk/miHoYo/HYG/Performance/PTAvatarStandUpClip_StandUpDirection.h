#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int PTAvatarStandUpClip_StandUpDirection_TypeDefinitionIndex = 20380;

	enum class PTAvatarStandUpClip_StandUpDirection : ::System::Int32
	{
		Default = 0,
		Left = 1,
		Right = 2,
	};
}
