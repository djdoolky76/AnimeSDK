#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Tile/OctoDirecion.h"
#include "unitysdk/miHoYo/HYG/Tile/TileRotation.h"

namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_TILE_TILEOCTODIRECTIONELEVATIONS_EQUALS_1_OFFSET UNITYSDK_OFFSET(0xA847DD0)
#define MIHOYO_HYG_TILE_TILEOCTODIRECTIONELEVATIONS_EQUALS_OFFSET UNITYSDK_OFFSET(0xA847D40)
#define MIHOYO_HYG_TILE_TILEOCTODIRECTIONELEVATIONS_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xA847FD0)
#define MIHOYO_HYG_TILE_TILEOCTODIRECTIONELEVATIONS_GET_OFFSET UNITYSDK_OFFSET(0xA8477F0)
#define MIHOYO_HYG_TILE_TILEOCTODIRECTIONELEVATIONS_ROTATETILECONFIGBY_OFFSET UNITYSDK_OFFSET(0xA8480A0)
#define MIHOYO_HYG_TILE_TILEOCTODIRECTIONELEVATIONS_SETALL_OFFSET UNITYSDK_OFFSET(0xA847F10)
#define MIHOYO_HYG_TILE_TILEOCTODIRECTIONELEVATIONS_SET_OFFSET UNITYSDK_OFFSET(0xA847E20)
#define MIHOYO_HYG_TILE_TILEOCTODIRECTIONELEVATIONS_TOSTRING_OFFSET UNITYSDK_OFFSET(0xA8478E0)
#define MIHOYO_HYG_TILE_TILEOCTODIRECTIONELEVATIONS___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xA848020)

namespace miHoYo::HYG::Tile
{
	inline static constexpr unsigned int TileOctoDirectionElevations_TypeDefinitionIndex = 3239;

	struct alignas(4) TileOctoDirectionElevations
	{
		::System::Int32 forward; // 0x10
		::System::Int32 forwardRight; // 0x14
		::System::Int32 right; // 0x18
		::System::Int32 backwardRight; // 0x1C
		::System::Int32 backward; // 0x20
		::System::Int32 backwardLeft; // 0x24
		::System::Int32 left; // 0x28
		::System::Int32 forwardLeft; // 0x2C

		::System::Int32 Get(::miHoYo::HYG::Tile::OctoDirecion EB43923D60F530A4)
		{
			return ((::System::Int32(*)(::PVOID, ::miHoYo::HYG::Tile::OctoDirecion))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILEOCTODIRECTIONELEVATIONS_GET_OFFSET))(this, EB43923D60F530A4);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILEOCTODIRECTIONELEVATIONS_TOSTRING_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILEOCTODIRECTIONELEVATIONS_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Void Set(::miHoYo::HYG::Tile::OctoDirecion EB43923D60F530A4, ::System::Int32 AE89395D7AA1BF3E)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Tile::OctoDirecion, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILEOCTODIRECTIONELEVATIONS_SET_OFFSET))(this, EB43923D60F530A4, AE89395D7AA1BF3E);
		}

		::System::Void SetAll(::System::Int32 AE89395D7AA1BF3E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILEOCTODIRECTIONELEVATIONS_SETALL_OFFSET))(this, AE89395D7AA1BF3E);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILEOCTODIRECTIONELEVATIONS_GETHASHCODE_OFFSET))(this);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILEOCTODIRECTIONELEVATIONS___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::Tile::TileOctoDirectionElevations RotateTileConfigBy(::miHoYo::HYG::Tile::TileRotation F9AC7FD4902050F5)
		{
			return ((::miHoYo::HYG::Tile::TileOctoDirectionElevations(*)(::PVOID, ::miHoYo::HYG::Tile::TileRotation))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILEOCTODIRECTIONELEVATIONS_ROTATETILECONFIGBY_OFFSET))(this, F9AC7FD4902050F5);
		}
		*/

		/*
		::System::Boolean Equals_1(::miHoYo::HYG::Tile::TileOctoDirectionElevations EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Tile::TileOctoDirectionElevations))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILEOCTODIRECTIONELEVATIONS_EQUALS_1_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/
	};
}
