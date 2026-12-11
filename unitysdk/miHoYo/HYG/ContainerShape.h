#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ContainerShape_TypeDefinitionIndex = 21771;

	enum class ContainerShape : ::System::Int32
	{
		Cube = 0,
		Sphere = 1,
		Cylinder = 2,
	};
}
