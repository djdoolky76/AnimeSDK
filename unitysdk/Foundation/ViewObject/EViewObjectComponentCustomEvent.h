#pragma once
#include "unitysdk/unitysdk.h"

namespace Foundation::ViewObject
{
	inline static constexpr unsigned int EViewObjectComponentCustomEvent_TypeDefinitionIndex = 91200;

	enum class EViewObjectComponentCustomEvent : ::System::Int32
	{
		None = 0,
		OnVoTriggerEnter = 5,
		OnGameplayTagChange = 8,
		OnVoTriggerExit = 6,
		OnControllablePossessed = 3,
		OnGroupMemberActiveStateChanged = 1,
		OnUpdateSuite = 2,
		OnControllableUnpossessed = 4,
		OnVoTriggerStopListening = 7,
	};
}
