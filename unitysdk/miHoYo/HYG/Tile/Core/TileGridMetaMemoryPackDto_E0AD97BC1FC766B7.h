#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/Tile/Core/TileGridMetaMemoryPackDto.h"

#define MIHOYO_HYG_TILE_CORE_TILEGRIDMETAMEMORYPACKDTO_E0AD97BC1FC766B7_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xA5D39F0)
#define MIHOYO_HYG_TILE_CORE_TILEGRIDMETAMEMORYPACKDTO_E0AD97BC1FC766B7__CTOR_OFFSET UNITYSDK_OFFSET(0xA5D39E0)

namespace miHoYo::HYG::Tile::Core
{
	inline static constexpr unsigned int TileGridMetaMemoryPackDto_E0AD97BC1FC766B7_TypeDefinitionIndex = 2713;

	class TileGridMetaMemoryPackDto_E0AD97BC1FC766B7
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_CORE_TILEGRIDMETAMEMORYPACKDTO_E0AD97BC1FC766B7__CTOR_OFFSET))(this);
		}

		::System::Void B629189BA2DF58E9(::MemoryPack::MemoryPackReader& E7463CBF5EA2F720, ::miHoYo::HYG::Tile::Core::TileGridMetaMemoryPackDto& E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&, ::miHoYo::HYG::Tile::Core::TileGridMetaMemoryPackDto&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_CORE_TILEGRIDMETAMEMORYPACKDTO_E0AD97BC1FC766B7_B629189BA2DF58E9_OFFSET))(this, E7463CBF5EA2F720, E195662459BB85EA);
		}
	};
}
