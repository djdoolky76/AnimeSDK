#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int PlaneManager_SystemState_TypeDefinitionIndex = 22356;

	enum class PlaneManager_SystemState : ::System::Int32
	{
		Uninitialized = 0,
		Active = 1,
		Suspended = 2,
	};
}
