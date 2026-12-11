#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Tile/EdgeDirection.h"
#include "unitysdk/miHoYo/HYG/Tile/TileRotation.h"

namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_TILE_TILEEDGEELEVATIONS_EQUALS_1_OFFSET UNITYSDK_OFFSET(0xD47FDF0)
#define MIHOYO_HYG_TILE_TILEEDGEELEVATIONS_EQUALS_OFFSET UNITYSDK_OFFSET(0xD47FD80)
#define MIHOYO_HYG_TILE_TILEEDGEELEVATIONS_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xD4800F0)
#define MIHOYO_HYG_TILE_TILEEDGEELEVATIONS_GET_OFFSET UNITYSDK_OFFSET(0xD480440)
#define MIHOYO_HYG_TILE_TILEEDGEELEVATIONS_ROTATETILECONFIGBY_OFFSET UNITYSDK_OFFSET(0xD480230)
#define MIHOYO_HYG_TILE_TILEEDGEELEVATIONS_SETALL_OFFSET UNITYSDK_OFFSET(0xD480180)
#define MIHOYO_HYG_TILE_TILEEDGEELEVATIONS_SET_OFFSET UNITYSDK_OFFSET(0xD480360)
#define MIHOYO_HYG_TILE_TILEEDGEELEVATIONS_TOSTRING_OFFSET UNITYSDK_OFFSET(0xD47FE20)
#define MIHOYO_HYG_TILE_TILEEDGEELEVATIONS___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xD480110)

namespace miHoYo::HYG::Tile
{
	inline static constexpr unsigned int TileEdgeElevations_TypeDefinitionIndex = 18598;

	struct alignas(4) TileEdgeElevations
	{
		::System::Int32 forward; // 0x10
		::System::Int32 right; // 0x14
		::System::Int32 backward; // 0x18
		::System::Int32 left; // 0x1C

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILEEDGEELEVATIONS_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILEEDGEELEVATIONS_TOSTRING_OFFSET))(this);
		}

		/*
		::System::Boolean Equals_1(::miHoYo::HYG::Tile::TileEdgeElevations EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Tile::TileEdgeElevations))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILEEDGEELEVATIONS_EQUALS_1_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILEEDGEELEVATIONS_GETHASHCODE_OFFSET))(this);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILEEDGEELEVATIONS___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Void SetAll(::System::Int32 AE89395D7AA1BF3E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILEEDGEELEVATIONS_SETALL_OFFSET))(this, AE89395D7AA1BF3E);
		}

		/*
		::miHoYo::HYG::Tile::TileEdgeElevations RotateTileConfigBy(::miHoYo::HYG::Tile::TileRotation F9AC7FD4902050F5)
		{
			return ((::miHoYo::HYG::Tile::TileEdgeElevations(*)(::PVOID, ::miHoYo::HYG::Tile::TileRotation))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILEEDGEELEVATIONS_ROTATETILECONFIGBY_OFFSET))(this, F9AC7FD4902050F5);
		}
		*/

		::System::Void Set(::miHoYo::HYG::Tile::EdgeDirection EB43923D60F530A4, ::System::Int32 AE89395D7AA1BF3E)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Tile::EdgeDirection, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILEEDGEELEVATIONS_SET_OFFSET))(this, EB43923D60F530A4, AE89395D7AA1BF3E);
		}

		::System::Int32 Get(::miHoYo::HYG::Tile::EdgeDirection EB43923D60F530A4)
		{
			return ((::System::Int32(*)(::PVOID, ::miHoYo::HYG::Tile::EdgeDirection))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILEEDGEELEVATIONS_GET_OFFSET))(this, EB43923D60F530A4);
		}
	};
}
