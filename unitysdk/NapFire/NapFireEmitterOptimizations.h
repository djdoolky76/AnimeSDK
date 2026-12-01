#pragma once
#include "unitysdk/unitysdk.h"

namespace NapFire
{
	inline static constexpr unsigned int NapFireEmitterOptimizations_TypeDefinitionIndex = 18156;

	enum class NapFireEmitterOptimizations : ::System::Int32
	{
		None = 0,
		ConservativeBounds = 1,
		ZeroCoverage = 2,
		UnusedMotion = 4,
	};
}
