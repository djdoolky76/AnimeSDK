#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Splines
{
	inline static constexpr unsigned int SplineModification_TypeDefinitionIndex = 60441;

	enum class SplineModification : ::System::Int32
	{
		Default = 0,
		ClosedModified = 1,
		KnotModified = 2,
		KnotInserted = 3,
		KnotRemoved = 4,
		KnotReordered = 5,
	};
}
