#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace UnityEngine { class GameObject; }

namespace miHoYo::HYG
{
	inline static constexpr unsigned int MapIconsConfig_MiniPointerModelConfig_TypeDefinitionIndex = 6381;

	struct alignas(8) MapIconsConfig_MiniPointerModelConfig
	{
		::UnityEngine::GameObject* miniPointerModelPrefab; // 0x10
		::System::Single miniPointerModelScale; // 0x18
		::System::Single miniPointerModelMinScaleFactor; // 0x1C
		::System::Single miniPointerModelForwardOffset; // 0x20
		::System::Single miniPointerModelHeightOffset; // 0x24
	};
}
