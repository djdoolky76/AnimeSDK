#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int PhyShapeType_TypeDefinitionIndex = 701;

	enum class PhyShapeType : ::System::Int32
	{
		Box = 0,
		Sphere = 1,
		Sector = 2,
	};
}
