#pragma once
#include "unitysdk/unitysdk.h"

namespace RootMotion::FinalIK
{
	inline static constexpr unsigned int IKSolverVR_PositionOffset_TypeDefinitionIndex = 37846;

	enum class IKSolverVR_PositionOffset : ::System::Int32
	{
		LeftHand = 3,
		RightFoot = 6,
		Chest = 1,
		LeftFoot = 5,
		Head = 2,
		RightHeel = 8,
		RightHand = 4,
		Pelvis = 0,
		LeftHeel = 7,
	};
}
