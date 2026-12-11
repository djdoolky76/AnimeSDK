#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::HLOD
{
	inline static constexpr unsigned int HLODClusterState_TypeDefinitionIndex = 11681;

	enum class HLODClusterState : ::System::Int32
	{
		Inactive = 0,
		FadingIn = 1,
		Active = 2,
		Deactivating = 3,
		FadingOut = 4,
		Culled = 5,
	};
}
