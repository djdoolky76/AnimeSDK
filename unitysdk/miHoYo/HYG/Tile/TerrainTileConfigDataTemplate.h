#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"
#include "unitysdk/miHoYo/HYG/Tile/TerrainTileCornerType.h"

namespace System { class String; }
namespace miHoYo::HYG::Tile { template <typename T> class TileConfigData_1; }

#define MIHOYO_HYG_TILE_TERRAINTILECONFIGDATATEMPLATE__CTOR_OFFSET UNITYSDK_OFFSET(0xB5BDB90)

namespace miHoYo::HYG::Tile
{
	inline static constexpr unsigned int TerrainTileConfigDataTemplate_TypeDefinitionIndex = 8060;

	class TerrainTileConfigDataTemplate : public ::UnityEngine::ScriptableObject
	{
	public:
		::System::String* desc; // 0x18
		::miHoYo::HYG::Tile::TileConfigData_1<::miHoYo::HYG::Tile::TerrainTileCornerType>* tileTemplate; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TERRAINTILECONFIGDATATEMPLATE__CTOR_OFFSET))(this);
		}
	};
}
