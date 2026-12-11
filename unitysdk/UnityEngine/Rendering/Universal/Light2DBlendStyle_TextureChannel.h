#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int Light2DBlendStyle_TextureChannel_TypeDefinitionIndex = 47819;

	enum class Light2DBlendStyle_TextureChannel : ::System::Int32
	{
		None = 0,
		R = 1,
		G = 2,
		B = 3,
		A = 4,
		OneMinusR = 5,
		OneMinusG = 6,
		OneMinusB = 7,
		OneMinusA = 8,
	};
}
