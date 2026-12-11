#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int IKTickGroup_TypeDefinitionIndex = 2582;

	enum class IKTickGroup : ::System::Int32
	{
		Tick = 0,
		AnimatorIK = 1,
		LateTick = 2,
	};
}
