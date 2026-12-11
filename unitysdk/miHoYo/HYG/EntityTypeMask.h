#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int EntityTypeMask_TypeDefinitionIndex = 8109;

	enum class EntityTypeMask : ::System::UInt32
	{
		None = 0,
		Avatar = 1,
		Gadget = 2,
		Virtual = 4,
		FakeGadget = 8,
		Object = 16,
		All = 4294967295,
	};
}
