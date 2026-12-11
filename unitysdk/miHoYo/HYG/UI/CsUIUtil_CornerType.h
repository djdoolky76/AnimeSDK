#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int CsUIUtil_CornerType_TypeDefinitionIndex = 12240;

	enum class CsUIUtil_CornerType : ::System::Int32
	{
		Left = 0,
		LeftUp = 1,
		Up = 2,
		RightUp = 3,
		Right = 4,
		RightDown = 5,
		Down = 6,
		LeftDown = 7,
	};
}
