#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Tile/TileFeature.h"

namespace System { class Object; }

#define MIHOYO_HYG_TILE_BAKEDGRASSRECORDKEY_EQUALS_1_OFFSET UNITYSDK_OFFSET(0xAB2A320)
#define MIHOYO_HYG_TILE_BAKEDGRASSRECORDKEY_EQUALS_OFFSET UNITYSDK_OFFSET(0xAB2A220)
#define MIHOYO_HYG_TILE_BAKEDGRASSRECORDKEY_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xAB2A190)

namespace miHoYo::HYG::Tile
{
	inline static constexpr unsigned int BakedGrassRecordKey_TypeDefinitionIndex = 4160;

	struct alignas(4) BakedGrassRecordKey
	{
		::System::Byte tileSetIndex; // 0x10
		::miHoYo::HYG::Tile::TileFeature tileFeature; // 0x11
		::System::Byte _padding0[0x3];
		::System::Int32 finalVariationIndex; // 0x1C
		::System::Int32 prefabGroupIndex; // 0x20

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_BAKEDGRASSRECORDKEY_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_BAKEDGRASSRECORDKEY_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		::System::Boolean Equals_1(::miHoYo::HYG::Tile::BakedGrassRecordKey EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Tile::BakedGrassRecordKey))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_BAKEDGRASSRECORDKEY_EQUALS_1_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/
	};
}
