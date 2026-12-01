#pragma once
#include "unitysdk/unitysdk.h"

namespace PostProcess::MKGlow
{
	inline static constexpr unsigned int GlareStyle_TypeDefinitionIndex = 27551;

	enum class GlareStyle : ::System::Int32
	{
		Star = 5,
		Tri = 2,
		DistortedCross = 4,
		Cross = 3,
		Custom = 0,
		Flake = 6,
		Line = 1,
	};
}
