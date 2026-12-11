#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Rect.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int MapConfig_SceneMapMoveRange_TypeDefinitionIndex = 7440;

	struct alignas(4) MapConfig_SceneMapMoveRange
	{
		::System::UInt32 sceneId; // 0x10
		::UnityEngine::Rect minZoomMoveRect; // 0x14
		::UnityEngine::Rect maxZoomMoveRect; // 0x24
	};
}
