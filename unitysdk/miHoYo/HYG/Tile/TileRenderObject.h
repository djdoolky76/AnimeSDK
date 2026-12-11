#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Tile/TileObject.h"

namespace UnityEngine { class Material; }

#define MIHOYO_HYG_TILE_TILERENDEROBJECT_TRYREPLACEMATERIAL_OFFSET UNITYSDK_OFFSET(0xD086670)
#define MIHOYO_HYG_TILE_TILERENDEROBJECT__CTOR_OFFSET UNITYSDK_OFFSET(0xD086630)

namespace miHoYo::HYG::Tile
{
	inline static constexpr unsigned int TileRenderObject_TypeDefinitionIndex = 17123;

	class TileRenderObject : public ::miHoYo::HYG::Tile::TileObject
	{
	public:
		::System::Boolean ignoreForGrassGeneration; // 0xD0
		::System::Boolean ignoreForSubdividedTileInfoCollected; // 0xD1

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILERENDEROBJECT__CTOR_OFFSET))(this);
		}

		::System::Void TryReplaceMaterial(::UnityEngine::Material* F4191CE07968336A, ::UnityEngine::Material* F057CEE851D2D769)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Material*, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILERENDEROBJECT_TRYREPLACEMATERIAL_OFFSET))(this, F4191CE07968336A, F057CEE851D2D769);
		}
	};
}
