#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int ActivityGadgetFloatState_TypeDefinitionIndex = 34201;

	enum class ActivityGadgetFloatState : ::System::Int32
	{
		None = 0,
		Floating = 1,
		Landed = 2,
		Destroyed = 3,
		DestroyedUnselected = 4,
	};
}
