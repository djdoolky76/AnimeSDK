#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ExplosionParticle_SpinState_TypeDefinitionIndex = 18624;

	enum class ExplosionParticle_SpinState : ::System::Int32
	{
		Idle = 0,
		Spinning = 1,
	};
}
