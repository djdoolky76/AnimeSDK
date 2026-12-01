#pragma once
#include "unitysdk/unitysdk.h"

namespace GeometryNode
{
	inline static constexpr unsigned int GeoDataType_TypeDefinitionIndex = 100038;

	enum class GeoDataType : ::System::Int32
	{
		Geometry = 0,
		Float = 1,
		Int = 2,
		Vector = 3,
		Bool = 4,
		Color = 5,
		Rotation = 6,
		Object = 7,
		Spline = 8,
		InstanceLibrary = 9,
	};
}
