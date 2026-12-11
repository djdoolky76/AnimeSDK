#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::CSG::Core
{
	inline static constexpr unsigned int PolygonPlaneClassification_TypeDefinitionIndex = 23027;

	enum class PolygonPlaneClassification : ::System::Int32
	{
		Invalid = 0,
		Coplanar = 1,
		Front = 2,
		Back = 4,
		Spanning = 6,
		TouchingSpanning = 7,
		TouchingFront = 3,
		TouchingBack = 5,
	};
}
