#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DOBouncyShakeTarget_TypeDefinitionIndex = 3770;

	enum class DOBouncyShakeTarget : ::System::Int32
	{
		Owner = 0,
		Interactable = 1,
		Both = 2,
	};
}
