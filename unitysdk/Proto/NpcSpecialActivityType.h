#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int NpcSpecialActivityType_TypeDefinitionIndex = 40657;

	enum class NpcSpecialActivityType : ::System::Int32
	{
		None = 0,
		Planting = 1,
		Watering = 2,
		Weeding = 3,
	};
}
