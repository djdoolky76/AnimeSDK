#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int HitProcessResult_TypeDefinitionIndex = 2353;

	enum class HitProcessResult : ::System::Byte
	{
		None = 0,
		ContinueProcessing = 1,
		StopProcessing = 2,
	};
}
