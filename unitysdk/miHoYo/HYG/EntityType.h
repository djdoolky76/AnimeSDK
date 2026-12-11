#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int EntityType_TypeDefinitionIndex = 9439;

	enum class EntityType : ::System::Int32
	{
		Avatar = 0,
		Gadget = 1,
		Virtual = 2,
		FakeGadget = 3,
		Object = 4,
	};
}
