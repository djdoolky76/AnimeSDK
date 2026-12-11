#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine
{
	inline static constexpr unsigned int HDRDisplaySupportFlags_TypeDefinitionIndex = 52160;

	enum class HDRDisplaySupportFlags : ::System::Int32
	{
		None = 0,
		Supported = 1,
		RuntimeSwitchable = 2,
		AutomaticTonemapping = 4,
	};
}
