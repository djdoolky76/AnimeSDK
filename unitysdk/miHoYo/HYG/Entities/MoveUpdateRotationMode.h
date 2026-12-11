#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int MoveUpdateRotationMode_TypeDefinitionIndex = 1993;

	enum class MoveUpdateRotationMode : ::System::UInt32
	{
		IdleRotation = 0,
		InputRotation = 1,
		AnimationRotation = 2,
		FixedAnimationRotation = 3,
		NetLerpRotation = 4,
		WarpFollowRotation = 5,
		FlexSpeedRotation = 6,
		LastInstantRotation = 7,
		WarpInputInstantRotation = 8,
		WarpLerpTimeRotation = 9,
		FourDirectionForwardRotation = 18,
		FourDirectionBackwardRotation = 19,
		FourDirectionLeftRotation = 20,
		FourDirectionRightRotation = 21,
		FollowCameraRotation = 22,
		PreCastSelfRotation = 23,
		WarpSelfRotation = 24,
		WarpFixedAnimationRotation = 25,
		WarpLastAnimationRotation = 26,
		FourDirectionStopRotation = 27,
		TPSRotation = 28,
	};
}
