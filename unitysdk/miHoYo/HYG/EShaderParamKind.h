#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int EShaderParamKind_TypeDefinitionIndex = 23933;

	enum class EShaderParamKind : ::System::Int32
	{
		Float = 0,
		Vector = 1,
		Color = 2,
		Matrix4x4 = 3,
		Texture = 4,
		Integer = 5,
		MinMaxSlider = 6,
		Boolean = 7,
		Ramp = 8,
	};
}
