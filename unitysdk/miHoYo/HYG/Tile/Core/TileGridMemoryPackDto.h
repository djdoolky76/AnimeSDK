#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Tile/Core/TGridConstructDataMemoryPackDto.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_TILE_CORE_TILEGRIDMEMORYPACKDTO_DESERIALIZE_OFFSET UNITYSDK_OFFSET(0xBD3D180)
#define MIHOYO_HYG_TILE_CORE_TILEGRIDMEMORYPACKDTO_REGISTERFORMATTER_OFFSET UNITYSDK_OFFSET(0xBD3CE70)
#define MIHOYO_HYG_TILE_CORE_TILEGRIDMEMORYPACKDTO__CCTOR_OFFSET UNITYSDK_OFFSET(0xBD3CE60)
#define MIHOYO_HYG_TILE_CORE_TILEGRIDMEMORYPACKDTO__CTOR_OFFSET UNITYSDK_OFFSET(0xBD3D160)

namespace miHoYo::HYG::Tile::Core
{
	inline static constexpr unsigned int TileGridMemoryPackDto_TypeDefinitionIndex = 10596;

	class TileGridMemoryPackDto : public ::System::Object
	{
	public:
		::Il2CppArray<::System::UInt16>* optimizedOverlayDatas; // 0x10
		::Il2CppArray<::System::UInt16>* optimizedDecalDatas; // 0x18
		::Il2CppArray<::System::UInt16>* optimizedTileCornerDatas; // 0x20
		::Il2CppArray<::System::UInt16>* optimizedStructureDatas; // 0x28
		::miHoYo::HYG::Tile::Core::TGridConstructDataMemoryPackDto constructData; // 0x30
		::Il2CppArray<::System::Byte>* optimizedTileDatas; // 0x70
		::System::Int32 chunkSizeY; // 0x78
		::System::Boolean useOptimizedSerializedData; // 0x7C
		::System::Byte _padding0[0x3];
		::System::Int32 absoluteChunkRootTileIndexX; // 0x80
		::System::Int32 absoluteChunkRootTileIndexY; // 0x84
		::System::Int32 chunkSizeX; // 0x88

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_CORE_TILEGRIDMEMORYPACKDTO__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_CORE_TILEGRIDMEMORYPACKDTO__CTOR_OFFSET))(this);
		}

		static ::System::Void RegisterFormatter()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_CORE_TILEGRIDMEMORYPACKDTO_REGISTERFORMATTER_OFFSET))();
		}

		static ::System::Void Deserialize(::MemoryPack::MemoryPackReader& E7463CBF5EA2F720, ::miHoYo::HYG::Tile::Core::TileGridMemoryPackDto*& E195662459BB85EA)
		{
			return ((::System::Void(*)(::MemoryPack::MemoryPackReader&, ::miHoYo::HYG::Tile::Core::TileGridMemoryPackDto*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_CORE_TILEGRIDMEMORYPACKDTO_DESERIALIZE_OFFSET))(E7463CBF5EA2F720, E195662459BB85EA);
		}
	};
}
