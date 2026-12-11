#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int TrackingTargetType_TypeDefinitionIndex = 39084;

	enum class TrackingTargetType : ::System::Int32
	{
		Npc = 1,
		Location = 2,
	};
}
