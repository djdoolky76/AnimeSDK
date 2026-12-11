#pragma once
#include "unitysdk/unitysdk.h"

namespace VLB
{
	inline static constexpr unsigned int TriggerZone_TriggerZoneUpdateRate_TypeDefinitionIndex = 59117;

	enum class TriggerZone_TriggerZoneUpdateRate : ::System::Int32
	{
		OnEnable = 0,
		OnOcclusionChange = 1,
	};
}
