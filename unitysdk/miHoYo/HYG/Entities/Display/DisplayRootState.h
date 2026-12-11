#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities::Display
{
	inline static constexpr unsigned int DisplayRootState_TypeDefinitionIndex = 6985;

	enum class DisplayRootState : ::System::Int32
	{
		Idle = 0,
		Loading = 1,
		Ready = 2,
		Degraded = 3,
		Failed = 4,
	};
}
