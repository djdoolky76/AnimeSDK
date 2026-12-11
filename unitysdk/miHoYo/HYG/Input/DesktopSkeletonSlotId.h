#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Input
{
	inline static constexpr unsigned int DesktopSkeletonSlotId_TypeDefinitionIndex = 14565;

	enum class DesktopSkeletonSlotId : ::System::Int32
	{
		BottomCenter = 0,
		BottomRight = 1,
		Interaction = 2,
		SpecialBtn = 13,
		ToolWheelBtn = 14,
		KiteCtrlBtn = 16,
		KiteSlot = 17,
	};
}
