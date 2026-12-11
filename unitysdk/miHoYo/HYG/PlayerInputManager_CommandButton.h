#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int PlayerInputManager_CommandButton_TypeDefinitionIndex = 19764;

	enum class PlayerInputManager_CommandButton : ::System::UInt32
	{
		None = 0,
		Interact = 1,
		Tool = 2,
		Pick = 4,
		RunToggle = 8,
		ToolWheel = 16,
		MouseMiddle = 32,
		FarmingModeSwitch = 64,
		FishTap = 128,
		FishHold = 256,
		Slow = 512,
		SpecialTool = 1024,
		All = 4294967295,
	};
}
