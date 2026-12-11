#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::OceanRender
{
	inline static constexpr unsigned int GpuQuadTreeTraversalOverride_TypeDefinitionIndex = 25407;

	enum class GpuQuadTreeTraversalOverride : ::System::Int32
	{
		Auto = 0,
		ForceIndirect = 1,
		ForceFixedUpperBound = 2,
	};
}
