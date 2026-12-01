#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole
{
	inline static constexpr unsigned int ConfigUICommon_Input_PanelPositionType_TypeDefinitionIndex = 62943;

	enum class ConfigUICommon_Input_PanelPositionType : ::System::Int32
	{
		Action = 2,
		ReverseSwitch = 4,
		JoyStick = 1,
		None = 0,
		QTE = 3,
	};
}
