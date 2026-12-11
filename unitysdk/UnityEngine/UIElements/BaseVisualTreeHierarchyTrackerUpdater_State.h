#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int BaseVisualTreeHierarchyTrackerUpdater_State_TypeDefinitionIndex = 48589;

	enum class BaseVisualTreeHierarchyTrackerUpdater_State : ::System::Int32
	{
		Waiting = 0,
		TrackingAddOrMove = 1,
		TrackingRemove = 2,
	};
}
