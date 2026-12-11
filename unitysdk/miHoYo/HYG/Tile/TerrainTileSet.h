#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Tile/TileSet.h"

namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }
namespace miHoYo::HYG::Tile { class TerrainTileConfigDataTemplate; }
namespace miHoYo::HYG::Tile { class TileConfigData; }

#define MIHOYO_HYG_TILE_TERRAINTILESET_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xD01B450)
#define MIHOYO_HYG_TILE_TERRAINTILESET__CTOR_OFFSET UNITYSDK_OFFSET(0xD01B540)

namespace miHoYo::HYG::Tile
{
	inline static constexpr unsigned int TerrainTileSet_TypeDefinitionIndex = 1729;

	class TerrainTileSet : public ::miHoYo::HYG::Tile::TileSet
	{
	public:
		::Il2CppArray<::miHoYo::HYG::Tile::TerrainTileConfigDataTemplate*>* templates; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TERRAINTILESET__CTOR_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerator_1<::miHoYo::HYG::Tile::TileConfigData*>* GetEnumerator()
		{
			return ((::System::Collections::Generic::IEnumerator_1<::miHoYo::HYG::Tile::TileConfigData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TERRAINTILESET_GETENUMERATOR_OFFSET))(this);
		}
	};
}
