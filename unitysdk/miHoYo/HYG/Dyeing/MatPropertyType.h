#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Dyeing
{
	inline static constexpr unsigned int MatPropertyType_TypeDefinitionIndex = 1039;

	enum class MatPropertyType : ::System::Int32
	{
		Color = 0,
		Texture2D = 1,
		Float = 2,
		Vector4 = 3,
		Int = 4,
	};
}
