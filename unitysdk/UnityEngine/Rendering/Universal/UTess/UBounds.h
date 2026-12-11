#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Mathematics/double2.h"

namespace UnityEngine::Rendering::Universal::UTess
{
	inline static constexpr unsigned int UBounds_TypeDefinitionIndex = 47213;

	struct alignas(4) UBounds
	{
		::Unity::Mathematics::double2 min; // 0x10
		::Unity::Mathematics::double2 max; // 0x20
	};
}
