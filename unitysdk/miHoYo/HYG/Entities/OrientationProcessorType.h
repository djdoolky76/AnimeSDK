#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int OrientationProcessorType_TypeDefinitionIndex = 12181;

	enum class OrientationProcessorType : ::System::Byte
	{
		None = 0,
		DefaultOrientation = 1,
		CrabOrientation = 2,
		AlignCreaturePointOrientation = 4,
		AlignCreaturePointUp = 5,
		XZPlaneOrientation = 6,
		RotateToTargetOrientation = 7,
		XZPlaneToAlignCreaturePointUp = 8,
		XZPlaneToAlignCreaturePointOrientation = 9,
	};
}
