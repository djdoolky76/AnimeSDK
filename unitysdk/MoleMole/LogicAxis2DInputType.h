#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole
{
	inline static constexpr unsigned int LogicAxis2DInputType_TypeDefinitionIndex = 76659;

	enum class LogicAxis2DInputType : ::System::Int32
	{
		GamepadDpad = 7,
		GamepadLeftStick = 0,
		MousePositionDeltaRaw = 5,
		PhotoModeZoom = 4,
		MouseScroll = 3,
		GamepadRightStick = 1,
		InLevelCameraMousePositionDelta = 2,
		MousePosition = 6,
		None = -1,
	};
}
