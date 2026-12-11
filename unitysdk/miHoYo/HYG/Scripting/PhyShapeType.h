#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int PhyShapeType_TypeDefinitionIndex = 23889;

	enum class PhyShapeType : ::System::Int32
	{
		Sphere = 0,
		Sector = 1,
		Capsule = 2,
		Box = 3,
	};
}
