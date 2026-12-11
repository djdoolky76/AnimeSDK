#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector2Int.h"

namespace UnityEngine { class GameObject; }
namespace miHoYo { template <typename T> class AssetPicker_1; }

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int AdaptiveSizeConfig_SizeModelEntry_TypeDefinitionIndex = 21646;

	struct alignas(8) AdaptiveSizeConfig_SizeModelEntry
	{
		::UnityEngine::Vector2Int size; // 0x10
		::miHoYo::AssetPicker_1<::UnityEngine::GameObject*>* model; // 0x18
	};
}
