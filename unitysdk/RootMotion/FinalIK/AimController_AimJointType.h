#pragma once
#include "unitysdk/unitysdk.h"

namespace RootMotion::FinalIK
{
	inline static constexpr unsigned int AimController_AimJointType_TypeDefinitionIndex = 37729;

	enum class AimController_AimJointType : ::System::Int32
	{
		HingerYawPitch = 2,
		None = 0,
		Spherical = 1,
	};
}
