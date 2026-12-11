#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector2Int.h"

namespace miHoYo::HYG { class SmoothShakeConfig; }

namespace miHoYo::HYG
{
	inline static constexpr unsigned int DefaultSmoothShakeSelector_SmoothShakeSelection_TypeDefinitionIndex = 2324;

	struct alignas(8) DefaultSmoothShakeSelector_SmoothShakeSelection
	{
		::UnityEngine::Vector2Int sizeRange; // 0x10
		::miHoYo::HYG::SmoothShakeConfig* config; // 0x18
	};
}
