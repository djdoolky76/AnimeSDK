#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/EdgeTileType.h"

namespace UnityEngine { class GameObject; }

namespace miHoYo::HYG
{
	inline static constexpr unsigned int WorldEditorConfig_OutlinePrefabEntry_TypeDefinitionIndex = 10009;

	struct alignas(8) WorldEditorConfig_OutlinePrefabEntry
	{
		::miHoYo::HYG::EdgeTileType type; // 0x10
		::System::Byte _padding0[0x4];
		::UnityEngine::GameObject* prefab; // 0x18
	};
}
