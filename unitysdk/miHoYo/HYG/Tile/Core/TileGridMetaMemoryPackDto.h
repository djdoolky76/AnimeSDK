#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Tile/Core/TileGridContractType.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_TILE_CORE_TILEGRIDMETAMEMORYPACKDTO_DESERIALIZE_OFFSET UNITYSDK_OFFSET(0xA5D3640)
#define MIHOYO_HYG_TILE_CORE_TILEGRIDMETAMEMORYPACKDTO_REGISTERFORMATTER_OFFSET UNITYSDK_OFFSET(0xA5D3780)
#define MIHOYO_HYG_TILE_CORE_TILEGRIDMETAMEMORYPACKDTO__CCTOR_OFFSET UNITYSDK_OFFSET(0xA5D3770)

namespace miHoYo::HYG::Tile::Core
{
	inline static constexpr unsigned int TileGridMetaMemoryPackDto_TypeDefinitionIndex = 2714;

	struct alignas(4) TileGridMetaMemoryPackDto
	{
		::miHoYo::HYG::Tile::Core::TileGridContractType contractType; // 0x10
		::System::Boolean useOptimizedDataFormat; // 0x14
		::System::Byte _padding0[0x3];
		::System::Int32 tileDataCapacity; // 0x18
		::System::Int32 tileCornerDataCapacity; // 0x1C
		::System::Int32 overlayDataCapacity; // 0x20
		::System::Int32 structureDataCapacity; // 0x24
		::System::Int32 decalDataCapacity; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_CORE_TILEGRIDMETAMEMORYPACKDTO__CCTOR_OFFSET))();
		}

		/*
		static ::System::Void Deserialize(::MemoryPack::MemoryPackReader& E7463CBF5EA2F720, ::miHoYo::HYG::Tile::Core::TileGridMetaMemoryPackDto& E195662459BB85EA)
		{
			return ((::System::Void(*)(::MemoryPack::MemoryPackReader&, ::miHoYo::HYG::Tile::Core::TileGridMetaMemoryPackDto&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_CORE_TILEGRIDMETAMEMORYPACKDTO_DESERIALIZE_OFFSET))(E7463CBF5EA2F720, E195662459BB85EA);
		}
		*/

		static ::System::Void RegisterFormatter()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_CORE_TILEGRIDMETAMEMORYPACKDTO_REGISTERFORMATTER_OFFSET))();
		}
	};
}
