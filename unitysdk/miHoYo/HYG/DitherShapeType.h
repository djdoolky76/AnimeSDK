#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int DitherShapeType_TypeDefinitionIndex = 9128;

	enum class DitherShapeType : ::System::Int32
	{
		Sphere = 0,
		Box = 1,
		Capsule = 2,
	};
}
