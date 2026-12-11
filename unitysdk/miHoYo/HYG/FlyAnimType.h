#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int FlyAnimType_TypeDefinitionIndex = 13602;

	enum class FlyAnimType : ::System::Int32
	{
		CrossAnim = 0,
		JumpBarAnim = 1,
	};
}
