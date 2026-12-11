#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int TrackingChangeType_TypeDefinitionIndex = 7168;

	enum class TrackingChangeType : ::System::Int32
	{
		None = 0,
		Finish = 1,
		New = 2,
		Expired = 3,
		Freeze = 4,
		Unfreeze = 5,
	};
}
