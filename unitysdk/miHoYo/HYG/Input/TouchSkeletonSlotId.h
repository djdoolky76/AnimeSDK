#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Input
{
	inline static constexpr unsigned int TouchSkeletonSlotId_TypeDefinitionIndex = 24461;

	enum class TouchSkeletonSlotId : ::System::Int32
	{
		Interaction = 2,
		ActionBtn1 = 10,
		ActionBtn2 = 11,
		ToolWheelBtn = 14,
		MainActionBtn = 15,
		CameraRotateArea = 18,
		MoveJoystickArea = 19,
		ActionBtn4 = 20,
		CancelBtn = 21,
		SpecialArea = 22,
	};
}
