#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Tile/Core/TileWrapMode.h"
#include "unitysdk/miHoYo/HYG/Tile/TGridQuantity.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }

#define MIHOYO_HYG_TILE_CORE_TGRIDCONSTRUCTDATAMEMORYPACKDTO_DESERIALIZE_OFFSET UNITYSDK_OFFSET(0x866BB70)
#define MIHOYO_HYG_TILE_CORE_TGRIDCONSTRUCTDATAMEMORYPACKDTO_REGISTERFORMATTER_OFFSET UNITYSDK_OFFSET(0x866B860)
#define MIHOYO_HYG_TILE_CORE_TGRIDCONSTRUCTDATAMEMORYPACKDTO__CCTOR_OFFSET UNITYSDK_OFFSET(0x866BB60)

namespace miHoYo::HYG::Tile::Core
{
	inline static constexpr unsigned int TGridConstructDataMemoryPackDto_TypeDefinitionIndex = 1830;

	struct alignas(8) TGridConstructDataMemoryPackDto
	{
		::miHoYo::HYG::Tile::TGridQuantity quantity; // 0x10
		::miHoYo::HYG::Tile::Core::TileWrapMode wrapMode; // 0x14
		::System::Int32 width; // 0x18
		::System::Int32 height; // 0x1C
		::System::Single positionX; // 0x20
		::System::Single positionY; // 0x24
		::System::Single positionZ; // 0x28
		::System::Single scaleX; // 0x2C
		::System::Single scaleY; // 0x30
		::System::Single scaleZ; // 0x34
		::System::Single eulerAnglesX; // 0x38
		::System::Single eulerAnglesY; // 0x3C
		::System::Single eulerAnglesZ; // 0x40
		::System::Byte horizonElevation; // 0x44
		::System::Byte _padding0[0x3];
		::System::String* sResPathGlobalShaderParam; // 0x48

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_CORE_TGRIDCONSTRUCTDATAMEMORYPACKDTO__CCTOR_OFFSET))();
		}

		static ::System::Void RegisterFormatter()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_CORE_TGRIDCONSTRUCTDATAMEMORYPACKDTO_REGISTERFORMATTER_OFFSET))();
		}

		/*
		static ::System::Void Deserialize(::MemoryPack::MemoryPackReader& E7463CBF5EA2F720, ::miHoYo::HYG::Tile::Core::TGridConstructDataMemoryPackDto& E195662459BB85EA)
		{
			return ((::System::Void(*)(::MemoryPack::MemoryPackReader&, ::miHoYo::HYG::Tile::Core::TGridConstructDataMemoryPackDto&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_CORE_TGRIDCONSTRUCTDATAMEMORYPACKDTO_DESERIALIZE_OFFSET))(E7463CBF5EA2F720, E195662459BB85EA);
		}
		*/
	};
}
