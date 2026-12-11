#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int PowerOfTwoTextureAtlas_BlitType_TypeDefinitionIndex = 54480;

	enum class PowerOfTwoTextureAtlas_BlitType : ::System::Int32
	{
		Padding = 0,
		PaddingMultiply = 1,
		OctahedralPadding = 2,
		OctahedralPaddingMultiply = 3,
	};
}
