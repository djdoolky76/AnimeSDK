#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::GPUParticles
{
	inline static constexpr unsigned int RainDrop_State_TypeDefinitionIndex = 5074;

	enum class RainDrop_State : ::System::Int32
	{
		Start = 0,
		Loop = 1,
		End = 2,
	};
}
