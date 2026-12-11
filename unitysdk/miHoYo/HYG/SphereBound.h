#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int SphereBound_TypeDefinitionIndex = 8574;

	struct alignas(4) SphereBound
	{
		::UnityEngine::Vector3 center; // 0x10
		::System::Single radius; // 0x1C
		::System::Single height; // 0x20
	};
}
