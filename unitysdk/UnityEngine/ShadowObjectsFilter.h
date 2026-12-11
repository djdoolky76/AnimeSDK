#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine
{
	inline static constexpr unsigned int ShadowObjectsFilter_TypeDefinitionIndex = 52813;

	enum class ShadowObjectsFilter : ::System::Int32
	{
		AllObjects = 0,
		DynamicOnly = 1,
		StaticOnly = 2,
	};
}
