#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class Transform; }
namespace miHoYo::HYG::Tile { class TileContents; }
namespace miHoYo::HYG::Tile { class TilePrefab; }

#define MIHOYO_HYG_TILE_TILECONTENTS___C__DISPLAYCLASS21_0__CTOR_OFFSET UNITYSDK_OFFSET(0xC2A3860)
#define MIHOYO_HYG_TILE_TILECONTENTS___C__DISPLAYCLASS21_0__TRYCONVERTTILEPREFABTOTILEBATCHRENDERERGROUP_B__0_OFFSET UNITYSDK_OFFSET(0xC2A4E00)

namespace miHoYo::HYG::Tile
{
	inline static constexpr unsigned int TileContents___c__DisplayClass21_0_TypeDefinitionIndex = 12149;

	class TileContents___c__DisplayClass21_0 : public ::System::Object
	{
	public:
		::miHoYo::HYG::Tile::TilePrefab* prefab; // 0x10
		::miHoYo::HYG::Tile::TileContents* __4__this; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILECONTENTS___C__DISPLAYCLASS21_0__CTOR_OFFSET))(this);
		}

		::System::Void _TryConvertTilePrefabToTileBatchRendererGroup_b__0(::UnityEngine::Transform* E2CEC2A6690E15E9)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILECONTENTS___C__DISPLAYCLASS21_0__TRYCONVERTTILEPREFABTOTILEBATCHRENDERERGROUP_B__0_OFFSET))(this, E2CEC2A6690E15E9);
		}
	};
}
