#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Render::Cutscene
{
	inline static constexpr unsigned int HYGFakePointLight_PrimitiveType_TypeDefinitionIndex = 17143;

	enum class HYGFakePointLight_PrimitiveType : ::System::Int32
	{
		Sphere = 0,
		Cube = 1,
	};
}
