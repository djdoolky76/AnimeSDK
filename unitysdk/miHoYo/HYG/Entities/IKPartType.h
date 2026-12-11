#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int IKPartType_TypeDefinitionIndex = 15469;

	enum class IKPartType : ::System::Int32
	{
		Total = 0,
		LookAt = 1,
		Head = 2,
		Eye = 3,
		Hand = 4,
		LeftHand = 5,
		RightHand = 6,
		Foot = 7,
		LeftFoot = 8,
		RightFoot = 9,
	};
}
