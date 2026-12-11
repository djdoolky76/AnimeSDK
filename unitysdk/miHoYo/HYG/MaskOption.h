#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int MaskOption_TypeDefinitionIndex = 20841;

	enum class MaskOption : ::System::Int32
	{
		Ignore = 0,
		FullBody = 511,
		UpperBody = 126,
		UpperBodyWithoutHead = 124,
		TwoHand = 120,
		LeftArmHand = 40,
		RightArmHand = 80,
		FullBodyNoHand = 391,
		FullBodyNoRightHand = 431,
		FullBodyNoLeftHand = 471,
		UpperBodyNoRightHand = 46,
		UpperBodyNoLeftHand = 86,
		TwoHandAndHead = 122,
		LeftHandAndHead = 42,
		RightHandAndHead = 82,
		LowerBody = 385,
		Root = 1,
		Head = 2,
		Body = 4,
		LeftArm = 8,
		RightArm = 16,
		LeftHand = 32,
		RightHand = 64,
		LeftLeg = 128,
		RightLeg = 256,
		Nonhumanoid = 1048576,
	};
}
