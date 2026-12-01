#pragma once
#include "unitysdk/unitysdk.h"

namespace Foundation::Geometry
{
	inline static constexpr unsigned int ConicSectionType_TypeDefinitionIndex = 9069;

	enum class ConicSectionType : ::System::Int32
	{
		IntersectingLines = 2,
		ParallelLines = 1,
		SingularPoint = 0,
		Ellipse = 3,
		Parabola = 4,
		Hyperbola = 5,
	};
}
