#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int MaskShape_TypeDefinitionIndex = 27969;

	enum class MaskShape : ::System::UInt32
	{
		OBB = 0,
		Ellipsoid = 1,
	};
}
