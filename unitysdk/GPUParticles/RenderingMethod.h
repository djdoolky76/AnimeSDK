#pragma once
#include "unitysdk/unitysdk.h"

namespace GPUParticles
{
	inline static constexpr unsigned int RenderingMethod_TypeDefinitionIndex = 18469;

	enum class RenderingMethod : ::System::Int32
	{
		Billboard = 0,
		Mesh = 1,
		StretchedBillboard = 2,
		VerticalBillboard = 3,
		HorizontalBillboard = 4,
	};
}
