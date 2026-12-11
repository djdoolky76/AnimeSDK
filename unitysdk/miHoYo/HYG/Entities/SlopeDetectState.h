#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int SlopeDetectState_TypeDefinitionIndex = 16575;

	enum class SlopeDetectState : ::System::Int32
	{
		Idle = 0,
		Active = 1,
		Cooldown = 2,
	};
}
