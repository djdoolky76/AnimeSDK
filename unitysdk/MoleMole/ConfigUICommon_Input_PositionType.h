#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole
{
	inline static constexpr unsigned int ConfigUICommon_Input_PositionType_TypeDefinitionIndex = 62936;

	enum class ConfigUICommon_Input_PositionType : ::System::Int32
	{
		None = 0,
		MiddleRight = 6,
		Center = 1,
		LowerRight = 7,
		UpperCenter = 310,
		MiddleLeft = 3,
		LowerOuterLeft = 200,
		JoyStick = 100,
		LowerLeft = 4,
		UpperRight = 5,
		UpperLeft = 2,
		ZenkovUseItemLeft = 330,
		SuperLeft = 320,
	};
}
