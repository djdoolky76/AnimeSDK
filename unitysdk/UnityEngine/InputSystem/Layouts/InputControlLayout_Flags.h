#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::InputSystem::Layouts
{
	inline static constexpr unsigned int InputControlLayout_Flags_TypeDefinitionIndex = 51359;

	enum class InputControlLayout_Flags : ::System::Int32
	{
		IsGenericTypeOfDevice = 1,
		HideInUI = 2,
		IsOverride = 4,
		CanRunInBackground = 8,
		CanRunInBackgroundIsSet = 16,
		IsNoisy = 32,
	};
}
