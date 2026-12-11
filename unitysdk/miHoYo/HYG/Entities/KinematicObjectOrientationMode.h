#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int KinematicObjectOrientationMode_TypeDefinitionIndex = 16857;

	enum class KinematicObjectOrientationMode : ::System::Byte
	{
		Manual = 0,
		AlignWithMoveDirectionXZ = 1,
		Roll = 2,
	};
}
