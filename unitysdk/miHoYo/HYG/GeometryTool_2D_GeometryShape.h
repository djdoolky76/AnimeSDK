#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int GeometryTool_2D_GeometryShape_TypeDefinitionIndex = 11233;

	enum class GeometryTool_2D_GeometryShape : ::System::Int32
	{
		Rectangle_AABB = 0,
		Round = 1,
		Sector = 2,
		Rectangle_OBB = 3,
	};
}
