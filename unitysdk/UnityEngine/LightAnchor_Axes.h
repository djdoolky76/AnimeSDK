#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace UnityEngine
{
	inline static constexpr unsigned int LightAnchor_Axes_TypeDefinitionIndex = 54141;

	struct alignas(4) LightAnchor_Axes
	{
		::UnityEngine::Vector3 up; // 0x10
		::UnityEngine::Vector3 right; // 0x1C
		::UnityEngine::Vector3 forward; // 0x28
	};
}
