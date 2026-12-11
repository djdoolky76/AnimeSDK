#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UIElements/NavigationDeviceType.h"
#include "unitysdk/UnityEngine/EventModifiers.h"

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int NavigationEventBase_1_TypeDefinitionIndex = 49135;

	template <typename T>
	class NavigationEventBase_1
	{
	public:
		::UnityEngine::EventModifiers _modifiers_k__BackingField; // 0x0
		::UnityEngine::UIElements::NavigationDeviceType _deviceType_k__BackingField; // 0x0
	};
}
