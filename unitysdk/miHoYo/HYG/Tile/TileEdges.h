#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Tile/EdgeDirection.h"
#include "unitysdk/miHoYo/HYG/Tile/TileRotation.h"

namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_TILE_TILEEDGES_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x86F43C0)
#define MIHOYO_HYG_TILE_TILEEDGES_EQUALS_OFFSET UNITYSDK_OFFSET(0x86F3E50)
#define MIHOYO_HYG_TILE_TILEEDGES_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x86F3D70)
#define MIHOYO_HYG_TILE_TILEEDGES_GET_OFFSET UNITYSDK_OFFSET(0x86F4150)
#define MIHOYO_HYG_TILE_TILEEDGES_ROTATETILECONFIGBY_OFFSET UNITYSDK_OFFSET(0x86F4220)
#define MIHOYO_HYG_TILE_TILEEDGES_SETALL_OFFSET UNITYSDK_OFFSET(0x86F3DA0)
#define MIHOYO_HYG_TILE_TILEEDGES_SET_OFFSET UNITYSDK_OFFSET(0x86F3C90)
#define MIHOYO_HYG_TILE_TILEEDGES_TOSTRING_OFFSET UNITYSDK_OFFSET(0x86F3E80)
#define MIHOYO_HYG_TILE_TILEEDGES___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x86F4350)

namespace miHoYo::HYG::Tile
{
	inline static constexpr unsigned int TileEdges_TypeDefinitionIndex = 19076;

	struct alignas(4) TileEdges
	{
		::System::Byte forward; // 0x10
		::System::Byte right; // 0x11
		::System::Byte backward; // 0x12
		::System::Byte left; // 0x13

		::System::Void Set(::miHoYo::HYG::Tile::EdgeDirection BC5B78DAB696E073, ::System::Byte E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Tile::EdgeDirection, ::System::Byte))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILEEDGES_SET_OFFSET))(this, BC5B78DAB696E073, E195662459BB85EA);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILEEDGES_GETHASHCODE_OFFSET))(this);
		}

		::System::Void SetAll(::System::Byte E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Byte))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILEEDGES_SETALL_OFFSET))(this, E195662459BB85EA);
		}

		/*
		::System::Boolean Equals(::miHoYo::HYG::Tile::TileEdges EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Tile::TileEdges))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILEEDGES_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILEEDGES_TOSTRING_OFFSET))(this);
		}

		::System::Byte Get(::miHoYo::HYG::Tile::EdgeDirection BC5B78DAB696E073)
		{
			return ((::System::Byte(*)(::PVOID, ::miHoYo::HYG::Tile::EdgeDirection))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILEEDGES_GET_OFFSET))(this, BC5B78DAB696E073);
		}

		/*
		::miHoYo::HYG::Tile::TileEdges RotateTileConfigBy(::miHoYo::HYG::Tile::TileRotation F9AC7FD4902050F5)
		{
			return ((::miHoYo::HYG::Tile::TileEdges(*)(::PVOID, ::miHoYo::HYG::Tile::TileRotation))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILEEDGES_ROTATETILECONFIGBY_OFFSET))(this, F9AC7FD4902050F5);
		}
		*/

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILEEDGES___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Boolean Equals_1(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILEEDGES_EQUALS_1_OFFSET))(this, E6305A864FEE47A4);
		}
	};
}
