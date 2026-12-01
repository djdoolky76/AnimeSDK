#pragma once
#include "unitysdk/unitysdk.h"

namespace FluffyUnderware::Curvy
{
	inline static constexpr unsigned int CurvyAdvBezierModeEnum_TypeDefinitionIndex = 38499;

	enum class CurvyAdvBezierModeEnum : ::System::Int32
	{
		None = 0,
		Combine = 8,
		Length = 2,
		Direction = 1,
	};
}
