#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/Tile/Core/TGridConstructDataMemoryPackDto.h"

#define MIHOYO_HYG_TILE_CORE_TGRIDCONSTRUCTDATAMEMORYPACKDTO_AF6C5003D48CC115_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0x866C910)
#define MIHOYO_HYG_TILE_CORE_TGRIDCONSTRUCTDATAMEMORYPACKDTO_AF6C5003D48CC115__CTOR_OFFSET UNITYSDK_OFFSET(0x866BB50)

namespace miHoYo::HYG::Tile::Core
{
	inline static constexpr unsigned int TGridConstructDataMemoryPackDto_AF6C5003D48CC115_TypeDefinitionIndex = 1829;

	class TGridConstructDataMemoryPackDto_AF6C5003D48CC115
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_CORE_TGRIDCONSTRUCTDATAMEMORYPACKDTO_AF6C5003D48CC115__CTOR_OFFSET))(this);
		}

		::System::Void B629189BA2DF58E9(::MemoryPack::MemoryPackReader& E7463CBF5EA2F720, ::miHoYo::HYG::Tile::Core::TGridConstructDataMemoryPackDto& E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&, ::miHoYo::HYG::Tile::Core::TGridConstructDataMemoryPackDto&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_CORE_TGRIDCONSTRUCTDATAMEMORYPACKDTO_AF6C5003D48CC115_B629189BA2DF58E9_OFFSET))(this, E7463CBF5EA2F720, E195662459BB85EA);
		}
	};
}
