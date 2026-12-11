#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class Transform; }
namespace miHoYo::HYG::Tile { class TilePrefab; }

#define MIHOYO_HYG_TILE_DECALCONTENTS___C__DISPLAYCLASS4_0__CTOR_OFFSET UNITYSDK_OFFSET(0xD397180)
#define MIHOYO_HYG_TILE_DECALCONTENTS___C__DISPLAYCLASS4_0__TRYCONVERTTILEPREFABTOTILEBATCHRENDERERGROUP_B__0_OFFSET UNITYSDK_OFFSET(0xD397830)

namespace miHoYo::HYG::Tile
{
	inline static constexpr unsigned int DecalContents___c__DisplayClass4_0_TypeDefinitionIndex = 18254;

	class DecalContents___c__DisplayClass4_0 : public ::System::Object
	{
	public:
		::miHoYo::HYG::Tile::TilePrefab* prefab; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_DECALCONTENTS___C__DISPLAYCLASS4_0__CTOR_OFFSET))(this);
		}

		::System::Void _TryConvertTilePrefabToTileBatchRendererGroup_b__0(::UnityEngine::Transform* E2CEC2A6690E15E9)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_DECALCONTENTS___C__DISPLAYCLASS4_0__TRYCONVERTTILEPREFABTOTILEBATCHRENDERERGROUP_B__0_OFFSET))(this, E2CEC2A6690E15E9);
		}
	};
}
