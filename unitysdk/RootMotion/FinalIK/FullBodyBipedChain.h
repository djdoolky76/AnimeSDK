#pragma once
#include "unitysdk/unitysdk.h"

namespace RootMotion::FinalIK
{
	inline static constexpr unsigned int FullBodyBipedChain_TypeDefinitionIndex = 37798;

	enum class FullBodyBipedChain : ::System::Int32
	{
		LeftArm = 0,
		RightArm = 1,
		RightLeg = 3,
		LeftLeg = 2,
	};
}
