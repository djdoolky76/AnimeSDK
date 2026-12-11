#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int RenderingLayerUtils_MaskSize_TypeDefinitionIndex = 48313;

	enum class RenderingLayerUtils_MaskSize : ::System::Int32
	{
		Bits8 = 0,
		Bits16 = 1,
		Bits24 = 2,
		Bits32 = 3,
	};
}
