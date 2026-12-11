#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int DecalScaleMode_TypeDefinitionIndex = 47925;

	enum class DecalScaleMode : ::System::Int32
	{
		ScaleInvariant = 0,
		InheritFromHierarchy = 1,
	};
}
