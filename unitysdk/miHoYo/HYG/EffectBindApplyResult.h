#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int EffectBindApplyResult_TypeDefinitionIndex = 6960;

	enum class EffectBindApplyResult : ::System::Byte
	{
		Applied = 0,
		Waiting = 1,
	};
}
