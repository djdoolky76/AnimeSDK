#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::UI::Extension
{
	inline static constexpr unsigned int UIButtonEx_ButtonState_TypeDefinitionIndex = 83658;

	enum class UIButtonEx_ButtonState : ::System::Int32
	{
		Disabled = 3,
		Pressed = 1,
		Highlighted = 2,
		Normal = 0,
	};
}
