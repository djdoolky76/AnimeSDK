#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }

#define MIHOYO_HYG_TILE_GAMEOBJECTRENDERMODULE_UNITCSGHANDLE_EQUALS_1_OFFSET UNITYSDK_OFFSET(0xB225880)
#define MIHOYO_HYG_TILE_GAMEOBJECTRENDERMODULE_UNITCSGHANDLE_EQUALS_OFFSET UNITYSDK_OFFSET(0xB225810)
#define MIHOYO_HYG_TILE_GAMEOBJECTRENDERMODULE_UNITCSGHANDLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xB225800)
#define MIHOYO_HYG_TILE_GAMEOBJECTRENDERMODULE_UNITCSGHANDLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0xB225890)
#define MIHOYO_HYG_TILE_GAMEOBJECTRENDERMODULE_UNITCSGHANDLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0xB225930)
#define MIHOYO_HYG_TILE_GAMEOBJECTRENDERMODULE_UNITCSGHANDLE__CCTOR_OFFSET UNITYSDK_OFFSET(0xB2259D0)
#define MIHOYO_HYG_TILE_GAMEOBJECTRENDERMODULE_UNITCSGHANDLE__CTOR_OFFSET UNITYSDK_OFFSET(0xB2257F0)

namespace miHoYo::HYG::Tile
{
	inline static constexpr unsigned int GameobjectRenderModule_UnitCSGHandle_TypeDefinitionIndex = 6734;

	struct alignas(4) GameobjectRenderModule_UnitCSGHandle
	{
		static ::miHoYo::HYG::Tile::GameobjectRenderModule_UnitCSGHandle* StaticGet_Invalid()
		{
			return (::miHoYo::HYG::Tile::GameobjectRenderModule_UnitCSGHandle*)Il2CppClass::FromTypeDefinitionIndex(GameobjectRenderModule_UnitCSGHandle_TypeDefinitionIndex)->GetStaticField(0x7D04, 1);
		}
		::System::UInt32 guid; // 0x10

		::System::Void _ctor(::System::UInt32 FACD45542242DFC4)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_GAMEOBJECTRENDERMODULE_UNITCSGHANDLE__CTOR_OFFSET))(this, FACD45542242DFC4);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_GAMEOBJECTRENDERMODULE_UNITCSGHANDLE__CCTOR_OFFSET))();
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_GAMEOBJECTRENDERMODULE_UNITCSGHANDLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_GAMEOBJECTRENDERMODULE_UNITCSGHANDLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		::System::Boolean Equals_1(::miHoYo::HYG::Tile::GameobjectRenderModule_UnitCSGHandle EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Tile::GameobjectRenderModule_UnitCSGHandle))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_GAMEOBJECTRENDERMODULE_UNITCSGHANDLE_EQUALS_1_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::Tile::GameobjectRenderModule_UnitCSGHandle AFCA99D64D1661F2, ::miHoYo::HYG::Tile::GameobjectRenderModule_UnitCSGHandle F80D0E884F6BF686)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::Tile::GameobjectRenderModule_UnitCSGHandle, ::miHoYo::HYG::Tile::GameobjectRenderModule_UnitCSGHandle))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_GAMEOBJECTRENDERMODULE_UNITCSGHANDLE_OP_EQUALITY_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::Tile::GameobjectRenderModule_UnitCSGHandle AFCA99D64D1661F2, ::miHoYo::HYG::Tile::GameobjectRenderModule_UnitCSGHandle F80D0E884F6BF686)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::Tile::GameobjectRenderModule_UnitCSGHandle, ::miHoYo::HYG::Tile::GameobjectRenderModule_UnitCSGHandle))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_GAMEOBJECTRENDERMODULE_UNITCSGHANDLE_OP_INEQUALITY_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}
		*/
	};
}
