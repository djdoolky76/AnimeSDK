#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::InputSystem::Switch
{
	inline static constexpr unsigned int SwitchProControllerHID_SwitchMagicOutputReport_CommandIdType_TypeDefinitionIndex = 51863;

	enum class SwitchProControllerHID_SwitchMagicOutputReport_CommandIdType : ::System::Int32
	{
		Status = 1,
		Handshake = 2,
		Highspeed = 3,
		ForceUSB = 4,
	};
}
