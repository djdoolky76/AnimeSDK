#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int ScarecrowDelegationType_TypeDefinitionIndex = 37827;

	enum class ScarecrowDelegationType : ::System::Int32
	{
		None = 0,
		Watering = 1,
		Planting = 2,
		Fertilizing = 3,
		Harvesting = 4,
	};
}
