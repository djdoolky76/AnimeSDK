#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int PlantInsectStatus_TypeDefinitionIndex = 34449;

	enum class PlantInsectStatus : ::System::Int32
	{
		PlantInsectFree = 0,
		PlantInsectInfested = 1,
	};
}
