#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int EffectBindPendingState_TypeDefinitionIndex = 20112;

	enum class EffectBindPendingState : ::System::Byte
	{
		WaitingForEntity = 0,
		WaitingForModel = 1,
	};
}
