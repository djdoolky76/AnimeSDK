#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole::Config
{
	inline static constexpr unsigned int HollowCameraPredicateSimpleValueType_TypeDefinitionIndex = 78586;

	enum class HollowCameraPredicateSimpleValueType : ::System::Int32
	{
		DeltaZ = 2,
		DeltaZAbsolute = 3,
		None = 0,
		Distance = 1,
	};
}
