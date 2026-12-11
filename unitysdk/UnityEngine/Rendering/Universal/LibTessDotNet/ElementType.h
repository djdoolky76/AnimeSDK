#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal::LibTessDotNet
{
	inline static constexpr unsigned int ElementType_TypeDefinitionIndex = 48013;

	enum class ElementType : ::System::Int32
	{
		Polygons = 0,
		ConnectedPolygons = 1,
		BoundaryContours = 2,
	};
}
