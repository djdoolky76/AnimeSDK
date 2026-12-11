#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int EventCategory_TypeDefinitionIndex = 49519;

	enum class EventCategory : ::System::Int32
	{
		Default = 0,
		Pointer = 1,
		PointerMove = 2,
		EnterLeave = 3,
		EnterLeaveWindow = 4,
		Keyboard = 5,
		Geometry = 6,
		Style = 7,
		ChangeValue = 8,
		Bind = 9,
		Focus = 10,
		ChangePanel = 11,
		StyleTransition = 12,
		Navigation = 13,
		Command = 14,
		Tooltip = 15,
		IMGUI = 16,
		Reserved = 31,
	};
}
