#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::GPUParticles
{
	inline static constexpr unsigned int RenderMode_TypeDefinitionIndex = 9195;

	enum class RenderMode : ::System::Int32
	{
		Billboard = 0,
		BillboardUp = 1,
		None = 2,
	};
}
