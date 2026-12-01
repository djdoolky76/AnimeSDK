#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole::Photo
{
	inline static constexpr unsigned int AnimationTwoBoneIKFlag_TypeDefinitionIndex = 83038;

	enum class AnimationTwoBoneIKFlag : ::System::Byte
	{
		None = 0,
		MaintainEffectorRelativeRotation = 2,
		TakeRotationFromEffector = 4,
		AllowStretching = 1,
	};
}
