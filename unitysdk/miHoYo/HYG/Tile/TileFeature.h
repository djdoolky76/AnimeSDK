#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Tile/TileCornerElevations.h"
#include "unitysdk/miHoYo/HYG/Tile/TileCorners.h"
#include "unitysdk/miHoYo/HYG/Tile/TileRotation.h"

namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_TILE_TILEFEATURE_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x8A9F0C0)
#define MIHOYO_HYG_TILE_TILEFEATURE_EQUALS_OFFSET UNITYSDK_OFFSET(0x8A9EF50)
#define MIHOYO_HYG_TILE_TILEFEATURE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x8A9F230)
#define MIHOYO_HYG_TILE_TILEFEATURE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x8A9ED50)
#define MIHOYO_HYG_TILE_TILEFEATURE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x8A9F160)
#define MIHOYO_HYG_TILE_TILEFEATURE_ROTATETILECONFIGBY_OFFSET UNITYSDK_OFFSET(0x8A9EFE0)
#define MIHOYO_HYG_TILE_TILEFEATURE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x8A9EE20)
#define MIHOYO_HYG_TILE_TILEFEATURE___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x8A9ED00)

namespace miHoYo::HYG::Tile
{
	inline static constexpr unsigned int TileFeature_TypeDefinitionIndex = 20365;

	struct alignas(4) TileFeature
	{
		::miHoYo::HYG::Tile::TileCornerElevations cornerElevations; // 0x10
		::miHoYo::HYG::Tile::TileCorners cornerTypes; // 0x14

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILEFEATURE___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::Tile::TileFeature AFCA99D64D1661F2, ::miHoYo::HYG::Tile::TileFeature F80D0E884F6BF686)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::Tile::TileFeature, ::miHoYo::HYG::Tile::TileFeature))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILEFEATURE_OP_EQUALITY_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}
		*/

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILEFEATURE_TOSTRING_OFFSET))(this);
		}

		/*
		::System::Boolean Equals(::miHoYo::HYG::Tile::TileFeature EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Tile::TileFeature))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILEFEATURE_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		/*
		::miHoYo::HYG::Tile::TileFeature RotateTileConfigBy(::miHoYo::HYG::Tile::TileRotation F9AC7FD4902050F5)
		{
			return ((::miHoYo::HYG::Tile::TileFeature(*)(::PVOID, ::miHoYo::HYG::Tile::TileRotation))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILEFEATURE_ROTATETILECONFIGBY_OFFSET))(this, F9AC7FD4902050F5);
		}
		*/

		::System::Boolean Equals_1(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILEFEATURE_EQUALS_1_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::Tile::TileFeature AFCA99D64D1661F2, ::miHoYo::HYG::Tile::TileFeature F80D0E884F6BF686)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::Tile::TileFeature, ::miHoYo::HYG::Tile::TileFeature))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILEFEATURE_OP_INEQUALITY_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILEFEATURE_GETHASHCODE_OFFSET))(this);
		}
	};
}
