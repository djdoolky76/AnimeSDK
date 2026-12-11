#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define MIHOYO_HYG_TILE_TGRIDCTRL_ANCHORPIVOT_GET_WORLDPOSITION_OFFSET UNITYSDK_OFFSET(0xCB3C9F0)
#define MIHOYO_HYG_TILE_TGRIDCTRL_ANCHORPIVOT__CTOR_OFFSET UNITYSDK_OFFSET(0xCB305D0)

namespace miHoYo::HYG::Tile
{
	inline static constexpr unsigned int TGridCtrl_AnchorPivot_TypeDefinitionIndex = 15412;

	class TGridCtrl_AnchorPivot : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TGRIDCTRL_ANCHORPIVOT__CTOR_OFFSET))(this);
		}

		::UnityEngine::Vector3 get_worldPosition()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TGRIDCTRL_ANCHORPIVOT_GET_WORLDPOSITION_OFFSET))(this);
		}
	};
}
