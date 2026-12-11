#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int LookIKFocusType_TypeDefinitionIndex = 4667;

	enum class LookIKFocusType : ::System::Int32
	{
		Entity = 0,
		Position = 1,
		RotationAngles = 2,
	};
}
