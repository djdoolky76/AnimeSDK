#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::Tile::Core { class TileGridMemoryPackDto; }

#define MIHOYO_HYG_TILE_CORE_TILEGRIDMEMORYPACKDTO_F98B0DD610644D8A_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xBD3DC30)
#define MIHOYO_HYG_TILE_CORE_TILEGRIDMEMORYPACKDTO_F98B0DD610644D8A__CTOR_OFFSET UNITYSDK_OFFSET(0xBD3D170)

namespace miHoYo::HYG::Tile::Core
{
	inline static constexpr unsigned int TileGridMemoryPackDto_F98B0DD610644D8A_TypeDefinitionIndex = 10595;

	class TileGridMemoryPackDto_F98B0DD610644D8A
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_CORE_TILEGRIDMEMORYPACKDTO_F98B0DD610644D8A__CTOR_OFFSET))(this);
		}

		::System::Void B629189BA2DF58E9(::MemoryPack::MemoryPackReader& E7463CBF5EA2F720, ::miHoYo::HYG::Tile::Core::TileGridMemoryPackDto*& E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&, ::miHoYo::HYG::Tile::Core::TileGridMemoryPackDto*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_CORE_TILEGRIDMEMORYPACKDTO_F98B0DD610644D8A_B629189BA2DF58E9_OFFSET))(this, E7463CBF5EA2F720, E195662459BB85EA);
		}
	};
}
