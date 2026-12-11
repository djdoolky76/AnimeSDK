#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Input
{
	inline static constexpr unsigned int JoyPadKeyTip_TypeDefinitionIndex = 4920;

	enum class JoyPadKeyTip : ::System::Int32
	{
		None = 0,
		Button1 = 1,
		Button2 = 2,
		Button3 = 3,
		Button4 = 4,
		L1 = 8,
		L2 = 9,
		L3 = 10,
		R1 = 14,
		R2 = 15,
		R3 = 16,
		DPadUp = 20,
		DPadDown = 21,
		DPadLeft = 22,
		DPadRight = 23,
		DPadHorizontal = 24,
		DPadVertical = 25,
		DPadAll = 26,
		LAxisUp = 30,
		LAxisDown = 31,
		LAxisLeft = 32,
		LAxisRight = 33,
		LAxisHorizontal = 34,
		LAxisVertical = 35,
		LAxisAll = 36,
		RAxisUp = 40,
		RAxisDown = 41,
		RAxisLeft = 42,
		RAxisRight = 43,
		RAxisHorizontal = 44,
		RAxisVertical = 45,
		RAxisAll = 46,
		Option = 50,
		Share = 51,
		TouchPad = 52,
	};
}
