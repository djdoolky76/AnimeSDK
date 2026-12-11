#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::GPUParticles
{
	inline static constexpr unsigned int RainDrop_LitType_TypeDefinitionIndex = 5076;

	enum class RainDrop_LitType : ::System::Int32
	{
		Unlit = 0,
		Lit = 1,
	};
}
