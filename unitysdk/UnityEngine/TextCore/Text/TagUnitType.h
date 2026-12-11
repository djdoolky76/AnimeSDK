#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::TextCore::Text
{
	inline static constexpr unsigned int TagUnitType_TypeDefinitionIndex = 57765;

	enum class TagUnitType : ::System::Int32
	{
		Pixels = 0,
		FontUnits = 1,
		Percentage = 2,
	};
}
