#pragma once
#include "unitysdk/unitysdk.h"

namespace Foundation::Geometry::ExtendConvexHull2D
{
	inline static constexpr unsigned int ConvexHull_ConvexHullVertexFlag_TypeDefinitionIndex = 8872;

	enum class ConvexHull_ConvexHullVertexFlag : ::System::Int32
	{
		Line0 = 4,
		EllipseBits = 2,
		Line1 = 8,
		EllipseMask = 3,
		Line2 = 16,
		Ellipse0 = 1,
		TotalBits = 6,
		Line3 = 32,
		LineMask = 60,
		LineBits = 4,
		Ellipse1 = 2,
		None = 0,
	};
}
