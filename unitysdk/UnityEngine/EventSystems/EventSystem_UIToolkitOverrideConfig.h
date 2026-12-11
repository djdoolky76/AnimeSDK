#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace UnityEngine::EventSystems { class EventSystem; }

namespace UnityEngine::EventSystems
{
	inline static constexpr unsigned int EventSystem_UIToolkitOverrideConfig_TypeDefinitionIndex = 57696;

	struct alignas(8) EventSystem_UIToolkitOverrideConfig
	{
		::UnityEngine::EventSystems::EventSystem* activeEventSystem; // 0x10
		::System::Boolean sendEvents; // 0x18
		::System::Boolean createPanelGameObjectsOnStart; // 0x19
	};
}
