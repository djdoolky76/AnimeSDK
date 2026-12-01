#pragma once
#include "unitysdk/unitysdk.h"

namespace PostProcess::MKGlow
{
	inline static constexpr unsigned int LensFlareStyle_TypeDefinitionIndex = 26978;

	enum class LensFlareStyle : ::System::Int32
	{
		MultiAverage = 2,
		Distorted = 5,
		OldFocused = 4,
		Old = 3,
		Custom = 0,
		Average = 1,
	};
}
