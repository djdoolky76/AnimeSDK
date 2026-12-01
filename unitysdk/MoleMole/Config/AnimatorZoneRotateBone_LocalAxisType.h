#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole::Config
{
	inline static constexpr unsigned int AnimatorZoneRotateBone_LocalAxisType_TypeDefinitionIndex = 71235;

	enum class AnimatorZoneRotateBone_LocalAxisType : ::System::Int32
	{
		EntityZ = 3,
		EntityY = 5,
		EntityX = 4,
		LocalX = 1,
		LocalY = 2,
		WorldY = 8,
		WorldZ = 6,
		WorldX = 7,
		LocalZ = 0,
	};
}
