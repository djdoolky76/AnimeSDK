#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int NavigationDeviceType_TypeDefinitionIndex = 49108;

	enum class NavigationDeviceType : ::System::Int32
	{
		Unknown = 0,
		Keyboard = 1,
		NonKeyboard = 2,
	};
}
