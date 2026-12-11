#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Rect.h"

#define MIHOYO_HYG_MAPCONFIG_MAPLEVELRANGE__CTOR_OFFSET UNITYSDK_OFFSET(0xB3E9600)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int MapConfig_MapLevelRange_TypeDefinitionIndex = 7438;

	struct alignas(4) MapConfig_MapLevelRange
	{
		::UnityEngine::Rect minZoomMoveRect; // 0x10
		::UnityEngine::Rect maxZoomMoveRect; // 0x20

		::System::Void _ctor(::UnityEngine::Rect B3E5B760948B5B0B, ::UnityEngine::Rect E8FF3AB77355247C)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rect, ::UnityEngine::Rect))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPCONFIG_MAPLEVELRANGE__CTOR_OFFSET))(this, B3E5B760948B5B0B, E8FF3AB77355247C);
		}
	};
}
