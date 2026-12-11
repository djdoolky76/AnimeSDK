#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_Furniture_NAARect_TypeDefinitionIndex = 22129;

	struct alignas(4) GameplayUtilities_Furniture_NAARect
	{
		::UnityEngine::Vector2 centerPos; // 0x10
		::UnityEngine::Vector2 size; // 0x18
		::UnityEngine::Quaternion rot; // 0x20
	};
}
