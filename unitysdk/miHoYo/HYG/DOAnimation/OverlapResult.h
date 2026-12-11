#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int OverlapResult_TypeDefinitionIndex = 352;

	enum class OverlapResult : ::System::Int32
	{
		None = 0,
		InActive = 1,
		Active = 2,
		EnterFront = 4,
		EnterBack = 8,
		ExitFront = 16,
		ExitBack = 32,
		Enter = 12,
		Exit = 48,
	};
}
