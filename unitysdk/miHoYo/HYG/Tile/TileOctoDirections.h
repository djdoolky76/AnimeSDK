#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Tile/OctoDirecion.h"
#include "unitysdk/miHoYo/HYG/Tile/TileRotation.h"

namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_TILE_TILEOCTODIRECTIONS_EQUALS_1_OFFSET UNITYSDK_OFFSET(0xAB80060)
#define MIHOYO_HYG_TILE_TILEOCTODIRECTIONS_EQUALS_OFFSET UNITYSDK_OFFSET(0xAB7F5B0)
#define MIHOYO_HYG_TILE_TILEOCTODIRECTIONS_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xAB7FFE0)
#define MIHOYO_HYG_TILE_TILEOCTODIRECTIONS_GET_OFFSET UNITYSDK_OFFSET(0xAB7F930)
#define MIHOYO_HYG_TILE_TILEOCTODIRECTIONS_ROTATETILECONFIGBY_OFFSET UNITYSDK_OFFSET(0xAB7F610)
#define MIHOYO_HYG_TILE_TILEOCTODIRECTIONS_SETALL_OFFSET UNITYSDK_OFFSET(0xAB7F4F0)
#define MIHOYO_HYG_TILE_TILEOCTODIRECTIONS_SET_OFFSET UNITYSDK_OFFSET(0xAB7FA20)
#define MIHOYO_HYG_TILE_TILEOCTODIRECTIONS_TOSTRING_OFFSET UNITYSDK_OFFSET(0xAB7FB10)
#define MIHOYO_HYG_TILE_TILEOCTODIRECTIONS___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xAB7FF70)

namespace miHoYo::HYG::Tile
{
	inline static constexpr unsigned int TileOctoDirections_TypeDefinitionIndex = 4328;

	struct alignas(4) TileOctoDirections
	{
		::System::Byte forward; // 0x10
		::System::Byte forwardRight; // 0x11
		::System::Byte right; // 0x12
		::System::Byte backwardRight; // 0x13
		::System::Byte backward; // 0x14
		::System::Byte backwardLeft; // 0x15
		::System::Byte left; // 0x16
		::System::Byte forwardLeft; // 0x17

		::System::Void SetAll(::System::Byte E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Byte))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILEOCTODIRECTIONS_SETALL_OFFSET))(this, E195662459BB85EA);
		}

		/*
		::System::Boolean Equals(::miHoYo::HYG::Tile::TileOctoDirections EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Tile::TileOctoDirections))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILEOCTODIRECTIONS_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		/*
		::miHoYo::HYG::Tile::TileOctoDirections RotateTileConfigBy(::miHoYo::HYG::Tile::TileRotation F9AC7FD4902050F5)
		{
			return ((::miHoYo::HYG::Tile::TileOctoDirections(*)(::PVOID, ::miHoYo::HYG::Tile::TileRotation))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILEOCTODIRECTIONS_ROTATETILECONFIGBY_OFFSET))(this, F9AC7FD4902050F5);
		}
		*/

		::System::Byte Get(::miHoYo::HYG::Tile::OctoDirecion EB43923D60F530A4)
		{
			return ((::System::Byte(*)(::PVOID, ::miHoYo::HYG::Tile::OctoDirecion))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILEOCTODIRECTIONS_GET_OFFSET))(this, EB43923D60F530A4);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILEOCTODIRECTIONS_TOSTRING_OFFSET))(this);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILEOCTODIRECTIONS___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILEOCTODIRECTIONS_GETHASHCODE_OFFSET))(this);
		}

		::System::Void Set(::miHoYo::HYG::Tile::OctoDirecion EB43923D60F530A4, ::System::Byte E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Tile::OctoDirecion, ::System::Byte))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILEOCTODIRECTIONS_SET_OFFSET))(this, EB43923D60F530A4, E195662459BB85EA);
		}

		::System::Boolean Equals_1(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILEOCTODIRECTIONS_EQUALS_1_OFFSET))(this, E6305A864FEE47A4);
		}
	};
}
