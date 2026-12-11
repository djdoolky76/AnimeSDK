#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::OceanRender
{
	inline static constexpr unsigned int GpuQuadTreeFeature_TypeDefinitionIndex = 10801;

	enum class GpuQuadTreeFeature : ::System::Int32
	{
		Ocean = 0,
		Beach = 1,
		HeightMapTerrain = 2,
	};
}
