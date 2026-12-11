#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_Shovel_NAARect_TypeDefinitionIndex = 22294;

	struct alignas(4) GameplayUtilities_Shovel_NAARect
	{
		::UnityEngine::Vector2 centerPos; // 0x10
		::UnityEngine::Vector2 size; // 0x18
		::UnityEngine::Quaternion rot; // 0x20
	};
}
