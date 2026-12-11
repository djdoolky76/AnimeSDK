#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class Transform; }
namespace miHoYo::HYG::Tile { class OverlayContents; }
namespace miHoYo::HYG::Tile { class TilePrefab; }

#define MIHOYO_HYG_TILE_OVERLAYCONTENTS___C__DISPLAYCLASS13_0__CTOR_OFFSET UNITYSDK_OFFSET(0xA7B7A50)
#define MIHOYO_HYG_TILE_OVERLAYCONTENTS___C__DISPLAYCLASS13_0__TRYCONVERTTILEPREFABTOTILEBATCHRENDERERGROUP_B__0_OFFSET UNITYSDK_OFFSET(0xA7B98E0)

namespace miHoYo::HYG::Tile
{
	inline static constexpr unsigned int OverlayContents___c__DisplayClass13_0_TypeDefinitionIndex = 3009;

	class OverlayContents___c__DisplayClass13_0 : public ::System::Object
	{
	public:
		::miHoYo::HYG::Tile::OverlayContents* __4__this; // 0x10
		::miHoYo::HYG::Tile::TilePrefab* prefab; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_OVERLAYCONTENTS___C__DISPLAYCLASS13_0__CTOR_OFFSET))(this);
		}

		::System::Void _TryConvertTilePrefabToTileBatchRendererGroup_b__0(::UnityEngine::Transform* E2CEC2A6690E15E9)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_OVERLAYCONTENTS___C__DISPLAYCLASS13_0__TRYCONVERTTILEPREFABTOTILEBATCHRENDERERGROUP_B__0_OFFSET))(this, E2CEC2A6690E15E9);
		}
	};
}
