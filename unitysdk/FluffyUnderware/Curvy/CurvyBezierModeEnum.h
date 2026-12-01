#pragma once
#include "unitysdk/unitysdk.h"

namespace FluffyUnderware::Curvy
{
	inline static constexpr unsigned int CurvyBezierModeEnum_TypeDefinitionIndex = 38462;

	enum class CurvyBezierModeEnum : ::System::Int32
	{
		Combine = 8,
		None = 0,
		Length = 2,
		Direction = 1,
		Connections = 4,
	};
}
