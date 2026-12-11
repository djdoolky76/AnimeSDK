#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector2Int.h"

namespace UnityEngine { class GameObject; }

namespace miHoYo::HYG
{
	inline static constexpr unsigned int MapTagIconConfig_SizeModelEntry_TypeDefinitionIndex = 6220;

	struct alignas(8) MapTagIconConfig_SizeModelEntry
	{
		::UnityEngine::Vector2Int size; // 0x10
		::UnityEngine::GameObject* miniModelPrefab; // 0x18
	};
}
