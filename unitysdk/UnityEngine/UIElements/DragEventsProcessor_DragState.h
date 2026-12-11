#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int DragEventsProcessor_DragState_TypeDefinitionIndex = 49299;

	enum class DragEventsProcessor_DragState : ::System::Int32
	{
		None = 0,
		CanStartDrag = 1,
		Dragging = 2,
	};
}
