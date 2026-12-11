#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::UGC::Region
{
	inline static constexpr unsigned int RegionManager_SystemState_TypeDefinitionIndex = 17461;

	enum class RegionManager_SystemState : ::System::Int32
	{
		Uninitialized = 0,
		Active = 1,
		Suspended = 2,
	};
}
