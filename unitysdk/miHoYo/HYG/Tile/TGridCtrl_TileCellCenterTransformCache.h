#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"

#define MIHOYO_HYG_TILE_TGRIDCTRL_TILECELLCENTERTRANSFORMCACHE_GET_ISDIRTY_OFFSET UNITYSDK_OFFSET(0xCB3CA60)
#define MIHOYO_HYG_TILE_TGRIDCTRL_TILECELLCENTERTRANSFORMCACHE_SET_ISDIRTY_OFFSET UNITYSDK_OFFSET(0xCB1F7A0)

namespace miHoYo::HYG::Tile
{
	inline static constexpr unsigned int TGridCtrl_TileCellCenterTransformCache_TypeDefinitionIndex = 15413;

	struct alignas(4) TGridCtrl_TileCellCenterTransformCache
	{
		::UnityEngine::Matrix4x4 trs; // 0x10
		::System::Boolean isCalcualted; // 0x50

		::System::Boolean get_isDirty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TGRIDCTRL_TILECELLCENTERTRANSFORMCACHE_GET_ISDIRTY_OFFSET))(this);
		}

		::System::Void set_isDirty(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TGRIDCTRL_TILECELLCENTERTRANSFORMCACHE_SET_ISDIRTY_OFFSET))(this, E195662459BB85EA);
		}
	};
}
