#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Mathematics/float2.h"

namespace UnityEngine::Rendering::Universal::UTess
{
	inline static constexpr unsigned int UCircle_TypeDefinitionIndex = 48042;

	struct alignas(4) UCircle
	{
		::Unity::Mathematics::float2 center; // 0x10
		::System::Single radius; // 0x18
	};
}
