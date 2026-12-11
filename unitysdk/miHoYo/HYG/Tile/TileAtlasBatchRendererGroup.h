#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Tile/AtlasRenderElem.h"
#include "unitysdk/miHoYo/HYG/Tile/TileRenderObject.h"
#include "unitysdk/miHoYo/HYG/Tile/TileRotation.h"

namespace miHoYo::HYG::Tile { class TileObject; }

#define MIHOYO_HYG_TILE_TILEATLASBATCHRENDERERGROUP_CLEAR_OFFSET UNITYSDK_OFFSET(0xBBB8870)
#define MIHOYO_HYG_TILE_TILEATLASBATCHRENDERERGROUP_GET_ISRESVALID_OFFSET UNITYSDK_OFFSET(0xBBB8930)
#define MIHOYO_HYG_TILE_TILEATLASBATCHRENDERERGROUP_ROTATETILECONFIGBY_OFFSET UNITYSDK_OFFSET(0xBBB8620)
#define MIHOYO_HYG_TILE_TILEATLASBATCHRENDERERGROUP__CTOR_OFFSET UNITYSDK_OFFSET(0xBBB85E0)
#define MIHOYO_HYG_TILE_TILEATLASBATCHRENDERERGROUP___IFIXBASEPROXY_CLEAR_OFFSET UNITYSDK_OFFSET(0xBBB8920)

namespace miHoYo::HYG::Tile
{
	inline static constexpr unsigned int TileAtlasBatchRendererGroup_TypeDefinitionIndex = 10217;

	class TileAtlasBatchRendererGroup : public ::miHoYo::HYG::Tile::TileRenderObject
	{
	public:
		::miHoYo::HYG::Tile::AtlasRenderElem atlasRenderElem; // 0xD8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILEATLASBATCHRENDERERGROUP__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::Tile::TileObject* RotateTileConfigBy(::miHoYo::HYG::Tile::TileRotation F9AC7FD4902050F5)
		{
			return ((::miHoYo::HYG::Tile::TileObject*(*)(::PVOID, ::miHoYo::HYG::Tile::TileRotation))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILEATLASBATCHRENDERERGROUP_ROTATETILECONFIGBY_OFFSET))(this, F9AC7FD4902050F5);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILEATLASBATCHRENDERERGROUP_CLEAR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILEATLASBATCHRENDERERGROUP___IFIXBASEPROXY_CLEAR_OFFSET))(this);
		}

		::System::Boolean get_isResValid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILEATLASBATCHRENDERERGROUP_GET_ISRESVALID_OFFSET))(this);
		}
	};
}
