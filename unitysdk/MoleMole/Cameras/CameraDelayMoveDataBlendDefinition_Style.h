#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole::Cameras
{
	inline static constexpr unsigned int CameraDelayMoveDataBlendDefinition_Style_TypeDefinitionIndex = 66385;

	enum class CameraDelayMoveDataBlendDefinition_Style : ::System::Int32
	{
		HardOut = 5,
		EaseOut = 3,
		HardIn = 4,
		Custom = 7,
		EaseIn = 2,
		Linear = 6,
		EaseInOut = 1,
		Cut = 0,
	};
}
