#pragma once
#include "unitysdk/unitysdk.h"

namespace NapFire
{
	inline static constexpr unsigned int NapFireForceMode_TypeDefinitionIndex = 18111;

	enum class NapFireForceMode : ::System::Int32
	{
		Directional = 0,
		Swirl = 1,
		Random = 2,
		Radial = 3,
		VortexRing = 4,
	};
}
