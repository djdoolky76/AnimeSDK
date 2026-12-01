#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole
{
	inline static constexpr unsigned int EAvatarLightChangeType_TypeDefinitionIndex = 82536;

	enum class EAvatarLightChangeType : ::System::Int32
	{
		ByCurve = 3,
		Lerp = 1,
		Instant = 0,
		Linear = 2,
	};
}
