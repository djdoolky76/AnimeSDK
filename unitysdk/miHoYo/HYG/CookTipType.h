#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int CookTipType_TypeDefinitionIndex = 20870;

	enum class CookTipType : ::System::Int32
	{
		FirstTime = 1,
		SkillFull = 2,
		Perfect = 3,
		Normal = 4,
		NonCondimentSuccess = 5,
		WrongCondimentSuccess = 6,
		RightCondimentSuccess = 7,
		StirStarUp = 8,
	};
}
