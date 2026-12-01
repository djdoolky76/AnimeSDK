#pragma once
#include "unitysdk/unitysdk.h"

namespace Foundation
{
	inline static constexpr unsigned int RotateVectorPolicy_TypeDefinitionIndex = 9033;

	enum class RotateVectorPolicy : ::System::Byte
	{
		ByShortestPath = 0,
		Default = 0,
		ByOrientation = 1,
		WithoutTwist = 2,
	};
}
