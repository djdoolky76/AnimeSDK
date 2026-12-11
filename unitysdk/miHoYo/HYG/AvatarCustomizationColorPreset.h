#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Color.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int AvatarCustomizationColorPreset_TypeDefinitionIndex = 21873;

	struct alignas(4) AvatarCustomizationColorPreset
	{
		::System::Int32 presetId; // 0x10
		::UnityEngine::Color renderingColor; // 0x14
		::UnityEngine::Color uiDisplayColor; // 0x24
	};
}
