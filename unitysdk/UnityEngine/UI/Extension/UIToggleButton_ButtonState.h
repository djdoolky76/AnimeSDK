#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::UI::Extension
{
	inline static constexpr unsigned int UIToggleButton_ButtonState_TypeDefinitionIndex = 82042;

	enum class UIToggleButton_ButtonState : ::System::Int32
	{
		Normal = 0,
		Disable = 4,
		Toggled = 3,
		Pressed = 1,
		Highlighted = 2,
	};
}
