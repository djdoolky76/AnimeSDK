#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int CsUIUtil_FishingState_TypeDefinitionIndex = 12243;

	enum class CsUIUtil_FishingState : ::System::Int32
	{
		HideAll = 0,
		Twinkle = 1,
		Enlarge = 2,
		Normal = 4,
		Struggle = 8,
	};
}
