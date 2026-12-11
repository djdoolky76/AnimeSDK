#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int MoveUpdateVelocityMode_TypeDefinitionIndex = 17484;

	enum class MoveUpdateVelocityMode : ::System::UInt32
	{
		IdleVelocity = 0,
		AnimationVelocity = 1,
		FixedAnimationVelocity = 2,
		ConstantDirVelocity = 3,
		OpConstantDirVelocity = 4,
		JumpVelocity = 5,
		FlexVelocity = 6,
		OldAnimationVelocity = 7,
		NetIdleVelocity = 8,
		AnimationStrightVelocity = 9,
		FourAnimaitionVelocity = 10,
		FourAnimaitionForwardVelocity = 11,
		FourAnimaitionBackwardVelocity = 12,
		FourAnimaitionLeftVelocity = 13,
		FourAnimaitionRightVelocity = 14,
		TPSVelocity = 15,
	};
}
