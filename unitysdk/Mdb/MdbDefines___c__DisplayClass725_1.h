#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Mdb { class FMdbCtxColWithObjState; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define MDB_MDBDEFINES___C__DISPLAYCLASS725_1__CTOR_OFFSET UNITYSDK_OFFSET(0x836FD00)
#define MDB_MDBDEFINES___C__DISPLAYCLASS725_1__MDB_LOAD_MDBCTXSTATE_COLLIDERS_B__2_OFFSET UNITYSDK_OFFSET(0x836FD10)
#define MDB_MDBDEFINES___C__DISPLAYCLASS725_1__MDB_LOAD_MDBCTXSTATE_COLLIDERS_B__3_OFFSET UNITYSDK_OFFSET(0x83705B0)
#define MDB_MDBDEFINES___C__DISPLAYCLASS725_1__MDB_LOAD_MDBCTXSTATE_COLLIDERS_B__4_OFFSET UNITYSDK_OFFSET(0x8370710)

namespace Mdb
{
	inline static constexpr unsigned int MdbDefines___c__DisplayClass725_1_TypeDefinitionIndex = 45788;

	class MdbDefines___c__DisplayClass725_1 : public ::System::Object
	{
	public:
		::System::Object* CS___8__locals1; // 0x10
		::Mdb::FMdbCtxColWithObjState* ColWithObjState; // 0x18
		::System::Action_1<::System::String*>* __9__4; // 0x20
		::System::Action_1<::System::String*>* __9__3; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS725_1__CTOR_OFFSET))(this);
		}

		::System::Void _MDB_Load_MdbCtxState_Colliders_b__2(::System::String* B85E3D10A8DC8CF5)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS725_1__MDB_LOAD_MDBCTXSTATE_COLLIDERS_B__2_OFFSET))(this, B85E3D10A8DC8CF5);
		}

		::System::Void _MDB_Load_MdbCtxState_Colliders_b__3(::System::String* E76F5CA8C6D45F42)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS725_1__MDB_LOAD_MDBCTXSTATE_COLLIDERS_B__3_OFFSET))(this, E76F5CA8C6D45F42);
		}

		::System::Void _MDB_Load_MdbCtxState_Colliders_b__4(::System::String* A710C1B0F711ED91)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS725_1__MDB_LOAD_MDBCTXSTATE_COLLIDERS_B__4_OFFSET))(this, A710C1B0F711ED91);
		}
	};
}
