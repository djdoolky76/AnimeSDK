#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int CsUIUtil_StoneState_TypeDefinitionIndex = 12244;

	enum class CsUIUtil_StoneState : ::System::Int32
	{
		HideAll = 0,
		Twinkle = 1,
		ShowTip = 2,
	};
}
