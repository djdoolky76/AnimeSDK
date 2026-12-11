#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Splines
{
	inline static constexpr unsigned int PathIndexUnit_TypeDefinitionIndex = 60485;

	enum class PathIndexUnit : ::System::Int32
	{
		Distance = 0,
		Normalized = 1,
		Knot = 2,
	};
}
