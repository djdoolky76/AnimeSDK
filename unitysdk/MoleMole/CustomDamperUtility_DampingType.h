#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole
{
	inline static constexpr unsigned int CustomDamperUtility_DampingType_TypeDefinitionIndex = 50177;

	enum class CustomDamperUtility_DampingType : ::System::Int32
	{
		Normal = 0,
		Spring = 1,
		SpringCritical = 2,
	};
}
