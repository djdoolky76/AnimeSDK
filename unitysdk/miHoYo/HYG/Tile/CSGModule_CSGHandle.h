#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }

#define MIHOYO_HYG_TILE_CSGMODULE_CSGHANDLE_EQUALS_1_OFFSET UNITYSDK_OFFSET(0xC610C50)
#define MIHOYO_HYG_TILE_CSGMODULE_CSGHANDLE_EQUALS_OFFSET UNITYSDK_OFFSET(0xC610BE0)
#define MIHOYO_HYG_TILE_CSGMODULE_CSGHANDLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xC610BD0)
#define MIHOYO_HYG_TILE_CSGMODULE_CSGHANDLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0xC610C60)
#define MIHOYO_HYG_TILE_CSGMODULE_CSGHANDLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0xC610D00)
#define MIHOYO_HYG_TILE_CSGMODULE_CSGHANDLE__CCTOR_OFFSET UNITYSDK_OFFSET(0xC610DA0)
#define MIHOYO_HYG_TILE_CSGMODULE_CSGHANDLE__CTOR_OFFSET UNITYSDK_OFFSET(0xC610BC0)

namespace miHoYo::HYG::Tile
{
	inline static constexpr unsigned int CSGModule_CSGHandle_TypeDefinitionIndex = 13486;

	struct alignas(4) CSGModule_CSGHandle
	{
		static ::miHoYo::HYG::Tile::CSGModule_CSGHandle* StaticGet_Invalid()
		{
			return (::miHoYo::HYG::Tile::CSGModule_CSGHandle*)Il2CppClass::FromTypeDefinitionIndex(CSGModule_CSGHandle_TypeDefinitionIndex)->GetStaticField(0x7828, 1);
		}
		::System::UInt32 guid; // 0x10

		::System::Void _ctor(::System::UInt32 FACD45542242DFC4)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_CSGMODULE_CSGHANDLE__CTOR_OFFSET))(this, FACD45542242DFC4);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_CSGMODULE_CSGHANDLE__CCTOR_OFFSET))();
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_CSGMODULE_CSGHANDLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_CSGMODULE_CSGHANDLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		::System::Boolean Equals_1(::miHoYo::HYG::Tile::CSGModule_CSGHandle EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Tile::CSGModule_CSGHandle))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_CSGMODULE_CSGHANDLE_EQUALS_1_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::Tile::CSGModule_CSGHandle AFCA99D64D1661F2, ::miHoYo::HYG::Tile::CSGModule_CSGHandle F80D0E884F6BF686)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::Tile::CSGModule_CSGHandle, ::miHoYo::HYG::Tile::CSGModule_CSGHandle))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_CSGMODULE_CSGHANDLE_OP_EQUALITY_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::Tile::CSGModule_CSGHandle AFCA99D64D1661F2, ::miHoYo::HYG::Tile::CSGModule_CSGHandle F80D0E884F6BF686)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::Tile::CSGModule_CSGHandle, ::miHoYo::HYG::Tile::CSGModule_CSGHandle))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_CSGMODULE_CSGHANDLE_OP_INEQUALITY_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}
		*/
	};
}
