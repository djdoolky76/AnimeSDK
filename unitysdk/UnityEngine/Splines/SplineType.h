#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Splines
{
	inline static constexpr unsigned int SplineType_TypeDefinitionIndex = 60440;

	enum class SplineType : ::System::Byte
	{
		CatmullRom = 0,
		Bezier = 1,
		Linear = 2,
	};
}
