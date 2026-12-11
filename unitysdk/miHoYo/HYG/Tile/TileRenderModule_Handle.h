#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }

#define MIHOYO_HYG_TILE_TILERENDERMODULE_HANDLE_EQUALS_1_OFFSET UNITYSDK_OFFSET(0xADD5F60)
#define MIHOYO_HYG_TILE_TILERENDERMODULE_HANDLE_EQUALS_OFFSET UNITYSDK_OFFSET(0xADD5F00)
#define MIHOYO_HYG_TILE_TILERENDERMODULE_HANDLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xADD5EF0)
#define MIHOYO_HYG_TILE_TILERENDERMODULE_HANDLE__CTOR_OFFSET UNITYSDK_OFFSET(0xADD5EE0)

namespace miHoYo::HYG::Tile
{
	inline static constexpr unsigned int TileRenderModule_Handle_TypeDefinitionIndex = 5252;

	struct alignas(4) TileRenderModule_Handle
	{
		::System::UInt32 guid; // 0x10

		::System::Void _ctor(::System::UInt32 FACD45542242DFC4)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILERENDERMODULE_HANDLE__CTOR_OFFSET))(this, FACD45542242DFC4);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILERENDERMODULE_HANDLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILERENDERMODULE_HANDLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		::System::Boolean Equals_1(::miHoYo::HYG::Tile::TileRenderModule_Handle EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Tile::TileRenderModule_Handle))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILERENDERMODULE_HANDLE_EQUALS_1_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/
	};
}
