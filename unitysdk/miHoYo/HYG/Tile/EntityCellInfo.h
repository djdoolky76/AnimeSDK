#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define MIHOYO_HYG_TILE_ENTITYCELLINFO_GET_NORMAL_OFFSET UNITYSDK_OFFSET(0xBF21760)
#define MIHOYO_HYG_TILE_ENTITYCELLINFO_SET_NORMAL_OFFSET UNITYSDK_OFFSET(0xBF216E0)

namespace miHoYo::HYG::Tile
{
	inline static constexpr unsigned int EntityCellInfo_TypeDefinitionIndex = 11121;

	struct alignas(4) EntityCellInfo
	{
		::System::Single elevationOffsetInGridCoord; // 0x10
		::System::Single normal_x; // 0x14
		::System::Single normal_y; // 0x18
		::System::Single normal_z; // 0x1C
		::System::Boolean isFlatAndComplete; // 0x20

		::System::Void set_normal(::UnityEngine::Vector3 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_ENTITYCELLINFO_SET_NORMAL_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Vector3 get_normal()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_ENTITYCELLINFO_GET_NORMAL_OFFSET))(this);
		}
	};
}
