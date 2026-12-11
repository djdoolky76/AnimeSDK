#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::OceanRender
{
	inline static constexpr unsigned int GpuQuadTreeTraversalDispatchMode_TypeDefinitionIndex = 1771;

	enum class GpuQuadTreeTraversalDispatchMode : ::System::Int32
	{
		Indirect = 0,
		FixedUpperBound = 1,
	};
}
