#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int BlockXZ_TypeDefinitionIndex = 23495;

	struct alignas(4) BlockXZ
	{
		::UnityEngine::Vector2 center; // 0x10
		::UnityEngine::Vector2 extents; // 0x18
	};
}
