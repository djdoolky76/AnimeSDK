#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int TrackingLocationType_TypeDefinitionIndex = 38211;

	enum class TrackingLocationType : ::System::Int32
	{
		ExactCoordinates = 1,
		RangeTarget = 2,
		TagOrConfigId = 3,
		FunctionConstruction = 4,
		EditorGuid = 5,
		ConfigVar = 6,
	};
}
