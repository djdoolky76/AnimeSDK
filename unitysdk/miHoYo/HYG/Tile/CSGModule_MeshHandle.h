#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }

#define MIHOYO_HYG_TILE_CSGMODULE_MESHHANDLE_EQUALS_1_OFFSET UNITYSDK_OFFSET(0xC610E40)
#define MIHOYO_HYG_TILE_CSGMODULE_MESHHANDLE_EQUALS_OFFSET UNITYSDK_OFFSET(0xC610DD0)
#define MIHOYO_HYG_TILE_CSGMODULE_MESHHANDLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xC610DC0)
#define MIHOYO_HYG_TILE_CSGMODULE_MESHHANDLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0xC610E50)
#define MIHOYO_HYG_TILE_CSGMODULE_MESHHANDLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0xC610EF0)
#define MIHOYO_HYG_TILE_CSGMODULE_MESHHANDLE__CCTOR_OFFSET UNITYSDK_OFFSET(0xC610F90)
#define MIHOYO_HYG_TILE_CSGMODULE_MESHHANDLE__CTOR_OFFSET UNITYSDK_OFFSET(0xC610DB0)

namespace miHoYo::HYG::Tile
{
	inline static constexpr unsigned int CSGModule_MeshHandle_TypeDefinitionIndex = 13489;

	struct alignas(4) CSGModule_MeshHandle
	{
		static ::miHoYo::HYG::Tile::CSGModule_MeshHandle* StaticGet_Invalid()
		{
			return (::miHoYo::HYG::Tile::CSGModule_MeshHandle*)Il2CppClass::FromTypeDefinitionIndex(CSGModule_MeshHandle_TypeDefinitionIndex)->GetStaticField(0x8A50, 1);
		}
		::System::UInt32 guid; // 0x10

		::System::Void _ctor(::System::UInt32 FACD45542242DFC4)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_CSGMODULE_MESHHANDLE__CTOR_OFFSET))(this, FACD45542242DFC4);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_CSGMODULE_MESHHANDLE__CCTOR_OFFSET))();
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_CSGMODULE_MESHHANDLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_CSGMODULE_MESHHANDLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		::System::Boolean Equals_1(::miHoYo::HYG::Tile::CSGModule_MeshHandle EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Tile::CSGModule_MeshHandle))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_CSGMODULE_MESHHANDLE_EQUALS_1_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::Tile::CSGModule_MeshHandle AFCA99D64D1661F2, ::miHoYo::HYG::Tile::CSGModule_MeshHandle F80D0E884F6BF686)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::Tile::CSGModule_MeshHandle, ::miHoYo::HYG::Tile::CSGModule_MeshHandle))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_CSGMODULE_MESHHANDLE_OP_EQUALITY_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::Tile::CSGModule_MeshHandle AFCA99D64D1661F2, ::miHoYo::HYG::Tile::CSGModule_MeshHandle F80D0E884F6BF686)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::Tile::CSGModule_MeshHandle, ::miHoYo::HYG::Tile::CSGModule_MeshHandle))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_CSGMODULE_MESHHANDLE_OP_INEQUALITY_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}
		*/
	};
}
