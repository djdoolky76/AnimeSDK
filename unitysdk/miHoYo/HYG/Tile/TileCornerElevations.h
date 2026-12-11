#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Tile/CornerDirection.h"
#include "unitysdk/miHoYo/HYG/Tile/TileRotation.h"

namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_TILE_TILECORNERELEVATIONS_ALLCORNERSEQUALSTO_OFFSET UNITYSDK_OFFSET(0xD359660)
#define MIHOYO_HYG_TILE_TILECORNERELEVATIONS_ALLCORNERSEQUALS_OFFSET UNITYSDK_OFFSET(0xD3598D0)
#define MIHOYO_HYG_TILE_TILECORNERELEVATIONS_ANYCORNERSEQUALSTO_OFFSET UNITYSDK_OFFSET(0xD3597B0)
#define MIHOYO_HYG_TILE_TILECORNERELEVATIONS_EQUALS_1_OFFSET UNITYSDK_OFFSET(0xD3592A0)
#define MIHOYO_HYG_TILE_TILECORNERELEVATIONS_EQUALS_OFFSET UNITYSDK_OFFSET(0xD3592D0)
#define MIHOYO_HYG_TILE_TILECORNERELEVATIONS_GETCOUNT_OFFSET UNITYSDK_OFFSET(0xD3598A0)
#define MIHOYO_HYG_TILE_TILECORNERELEVATIONS_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xD359650)
#define MIHOYO_HYG_TILE_TILECORNERELEVATIONS_GET_OFFSET UNITYSDK_OFFSET(0xD3597D0)
#define MIHOYO_HYG_TILE_TILECORNERELEVATIONS_MAX_OFFSET UNITYSDK_OFFSET(0xD3599D0)
#define MIHOYO_HYG_TILE_TILECORNERELEVATIONS_MIN_OFFSET UNITYSDK_OFFSET(0xD3590E0)
#define MIHOYO_HYG_TILE_TILECORNERELEVATIONS_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0xD3598F0)
#define MIHOYO_HYG_TILE_TILECORNERELEVATIONS_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0xD3591C0)
#define MIHOYO_HYG_TILE_TILECORNERELEVATIONS_ROTATETILECONFIGBY_OFFSET UNITYSDK_OFFSET(0xD359680)
#define MIHOYO_HYG_TILE_TILECORNERELEVATIONS_SETALL_OFFSET UNITYSDK_OFFSET(0xD359110)
#define MIHOYO_HYG_TILE_TILECORNERELEVATIONS_SET_OFFSET UNITYSDK_OFFSET(0xD359A10)
#define MIHOYO_HYG_TILE_TILECORNERELEVATIONS_TOSTRING_OFFSET UNITYSDK_OFFSET(0xD359380)
#define MIHOYO_HYG_TILE_TILECORNERELEVATIONS__CCTOR_OFFSET UNITYSDK_OFFSET(0xD359A00)
#define MIHOYO_HYG_TILE_TILECORNERELEVATIONS___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xD359330)

namespace miHoYo::HYG::Tile
{
	inline static constexpr unsigned int TileCornerElevations_TypeDefinitionIndex = 18178;

	struct alignas(4) TileCornerElevations
	{
		static ::miHoYo::HYG::Tile::TileCornerElevations* StaticGet_Zero()
		{
			return (::miHoYo::HYG::Tile::TileCornerElevations*)Il2CppClass::FromTypeDefinitionIndex(TileCornerElevations_TypeDefinitionIndex)->GetStaticField(0x6A8A, 1);
		}
		::System::Byte forwardRight; // 0x10
		::System::Byte backwardRight; // 0x11
		::System::Byte backwardLeft; // 0x12
		::System::Byte forwardLeft; // 0x13

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILECORNERELEVATIONS__CCTOR_OFFSET))();
		}

		::System::Byte Min()
		{
			return ((::System::Byte(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILECORNERELEVATIONS_MIN_OFFSET))(this);
		}

		::System::Void SetAll(::System::Byte AE89395D7AA1BF3E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Byte))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILECORNERELEVATIONS_SETALL_OFFSET))(this, AE89395D7AA1BF3E);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::Tile::TileCornerElevations AFCA99D64D1661F2, ::miHoYo::HYG::Tile::TileCornerElevations F80D0E884F6BF686)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::Tile::TileCornerElevations, ::miHoYo::HYG::Tile::TileCornerElevations))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILECORNERELEVATIONS_OP_INEQUALITY_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILECORNERELEVATIONS_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILECORNERELEVATIONS___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		/*
		::System::Boolean Equals_1(::miHoYo::HYG::Tile::TileCornerElevations EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Tile::TileCornerElevations))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILECORNERELEVATIONS_EQUALS_1_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILECORNERELEVATIONS_TOSTRING_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILECORNERELEVATIONS_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean AllCornersEqualsTo(::System::Byte F43E395E2B13454E)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Byte))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILECORNERELEVATIONS_ALLCORNERSEQUALSTO_OFFSET))(this, F43E395E2B13454E);
		}

		/*
		::miHoYo::HYG::Tile::TileCornerElevations RotateTileConfigBy(::miHoYo::HYG::Tile::TileRotation F9AC7FD4902050F5)
		{
			return ((::miHoYo::HYG::Tile::TileCornerElevations(*)(::PVOID, ::miHoYo::HYG::Tile::TileRotation))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILECORNERELEVATIONS_ROTATETILECONFIGBY_OFFSET))(this, F9AC7FD4902050F5);
		}
		*/

		::System::Boolean AnyCornersEqualsTo(::System::Byte F43E395E2B13454E)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Byte))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILECORNERELEVATIONS_ANYCORNERSEQUALSTO_OFFSET))(this, F43E395E2B13454E);
		}

		::System::Byte Get(::miHoYo::HYG::Tile::CornerDirection F06C89A325574BCF)
		{
			return ((::System::Byte(*)(::PVOID, ::miHoYo::HYG::Tile::CornerDirection))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILECORNERELEVATIONS_GET_OFFSET))(this, F06C89A325574BCF);
		}

		::System::Int32 GetCount(::System::Byte B46ECDBD1430E26F)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Byte))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILECORNERELEVATIONS_GETCOUNT_OFFSET))(this, B46ECDBD1430E26F);
		}

		::System::Boolean AllCornersEquals()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILECORNERELEVATIONS_ALLCORNERSEQUALS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::Tile::TileCornerElevations AFCA99D64D1661F2, ::miHoYo::HYG::Tile::TileCornerElevations F80D0E884F6BF686)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::Tile::TileCornerElevations, ::miHoYo::HYG::Tile::TileCornerElevations))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILECORNERELEVATIONS_OP_EQUALITY_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}
		*/

		::System::Byte Max()
		{
			return ((::System::Byte(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILECORNERELEVATIONS_MAX_OFFSET))(this);
		}

		::System::Void Set(::miHoYo::HYG::Tile::CornerDirection F06C89A325574BCF, ::System::Byte AE89395D7AA1BF3E)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Tile::CornerDirection, ::System::Byte))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILECORNERELEVATIONS_SET_OFFSET))(this, F06C89A325574BCF, AE89395D7AA1BF3E);
		}
	};
}
