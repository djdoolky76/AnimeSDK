#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::OceanRender
{
	inline static constexpr unsigned int GpuQuadTreeTraversalCompatibilitySource_TypeDefinitionIndex = 17003;

	enum class GpuQuadTreeTraversalCompatibilitySource : ::System::Int32
	{
		Default = 0,
		Builtin = 1,
		Config = 2,
		GM = 3,
	};
}
