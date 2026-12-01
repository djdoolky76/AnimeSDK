#pragma once
#include "unitysdk/unitysdk.h"

namespace RootMotion::FinalIK
{
	inline static constexpr unsigned int FullBodyBipedEffector_TypeDefinitionIndex = 37702;

	enum class FullBodyBipedEffector : ::System::Int32
	{
		Body = 0,
		LeftThigh = 3,
		LeftShoulder = 1,
		LeftFoot = 7,
		RightThigh = 4,
		RightShoulder = 2,
		RightFoot = 8,
		LeftHand = 5,
		RightHand = 6,
	};
}
