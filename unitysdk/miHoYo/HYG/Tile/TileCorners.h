#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Tile/CornerDirection.h"
#include "unitysdk/miHoYo/HYG/Tile/TileRotation.h"

namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_TILE_TILECORNERS_ALLCORNERSSAME_OFFSET UNITYSDK_OFFSET(0xBDC1BD0)
#define MIHOYO_HYG_TILE_TILECORNERS_ALLCORNERS_OFFSET UNITYSDK_OFFSET(0xBDC16E0)
#define MIHOYO_HYG_TILE_TILECORNERS_ANYCORNER_OFFSET UNITYSDK_OFFSET(0xBDC1CC0)
#define MIHOYO_HYG_TILE_TILECORNERS_EQUALS_1_OFFSET UNITYSDK_OFFSET(0xBDC1770)
#define MIHOYO_HYG_TILE_TILECORNERS_EQUALS_OFFSET UNITYSDK_OFFSET(0xBDC15D0)
#define MIHOYO_HYG_TILE_TILECORNERS_GETCOUNT_OFFSET UNITYSDK_OFFSET(0xBDC1BF0)
#define MIHOYO_HYG_TILE_TILECORNERS_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xBDC1FE0)
#define MIHOYO_HYG_TILE_TILECORNERS_GET_OFFSET UNITYSDK_OFFSET(0xBDC2010)
#define MIHOYO_HYG_TILE_TILECORNERS_ONLYCORNERS_1_OFFSET UNITYSDK_OFFSET(0xBDC1D90)
#define MIHOYO_HYG_TILE_TILECORNERS_ONLYCORNERS_OFFSET UNITYSDK_OFFSET(0xBDC17F0)
#define MIHOYO_HYG_TILE_TILECORNERS_ROTATETILECONFIGBY_OFFSET UNITYSDK_OFFSET(0xBDC1EB0)
#define MIHOYO_HYG_TILE_TILECORNERS_SETALL_OFFSET UNITYSDK_OFFSET(0xBDC1CE0)
#define MIHOYO_HYG_TILE_TILECORNERS_SET_OFFSET UNITYSDK_OFFSET(0xBDC1600)
#define MIHOYO_HYG_TILE_TILECORNERS_TOSTRING_OFFSET UNITYSDK_OFFSET(0xBDC1900)
#define MIHOYO_HYG_TILE_TILECORNERS___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xBDC1700)

namespace miHoYo::HYG::Tile
{
	inline static constexpr unsigned int TileCorners_TypeDefinitionIndex = 10835;

	struct alignas(4) TileCorners
	{
		::System::Byte forwardRight; // 0x10
		::System::Byte backwardRight; // 0x11
		::System::Byte backwardLeft; // 0x12
		::System::Byte forwardLeft; // 0x13

		/*
		::System::Boolean Equals(::miHoYo::HYG::Tile::TileCorners EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Tile::TileCorners))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILECORNERS_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::Void Set(::miHoYo::HYG::Tile::CornerDirection F06C89A325574BCF, ::System::Byte E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Tile::CornerDirection, ::System::Byte))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILECORNERS_SET_OFFSET))(this, F06C89A325574BCF, E195662459BB85EA);
		}

		::System::Boolean AllCorners(::System::Byte F1C05D11F916753E)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Byte))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILECORNERS_ALLCORNERS_OFFSET))(this, F1C05D11F916753E);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILECORNERS___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Boolean Equals_1(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILECORNERS_EQUALS_1_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean OnlyCorners(::System::Byte F903E3CB577C884D, ::System::Byte A622604BABF00D81)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Byte, ::System::Byte))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILECORNERS_ONLYCORNERS_OFFSET))(this, F903E3CB577C884D, A622604BABF00D81);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILECORNERS_TOSTRING_OFFSET))(this);
		}

		::System::Boolean AllCornersSame()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILECORNERS_ALLCORNERSSAME_OFFSET))(this);
		}

		::System::Int32 GetCount(::System::Byte F1C05D11F916753E)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Byte))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILECORNERS_GETCOUNT_OFFSET))(this, F1C05D11F916753E);
		}

		::System::Boolean AnyCorner(::System::Byte F1C05D11F916753E)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Byte))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILECORNERS_ANYCORNER_OFFSET))(this, F1C05D11F916753E);
		}

		::System::Void SetAll(::System::Byte E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Byte))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILECORNERS_SETALL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean OnlyCorners_1(::System::Byte F903E3CB577C884D, ::System::Byte A622604BABF00D81, ::System::Byte EF0BF57AF46DA9C6)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Byte, ::System::Byte, ::System::Byte))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILECORNERS_ONLYCORNERS_1_OFFSET))(this, F903E3CB577C884D, A622604BABF00D81, EF0BF57AF46DA9C6);
		}

		/*
		::miHoYo::HYG::Tile::TileCorners RotateTileConfigBy(::miHoYo::HYG::Tile::TileRotation F9AC7FD4902050F5)
		{
			return ((::miHoYo::HYG::Tile::TileCorners(*)(::PVOID, ::miHoYo::HYG::Tile::TileRotation))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILECORNERS_ROTATETILECONFIGBY_OFFSET))(this, F9AC7FD4902050F5);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILECORNERS_GETHASHCODE_OFFSET))(this);
		}

		::System::Byte Get(::miHoYo::HYG::Tile::CornerDirection F06C89A325574BCF)
		{
			return ((::System::Byte(*)(::PVOID, ::miHoYo::HYG::Tile::CornerDirection))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILECORNERS_GET_OFFSET))(this, F06C89A325574BCF);
		}
	};
}
