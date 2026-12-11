#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Mdb { class FMdbCtxState; }
namespace Mdb { class MdbIoTxt; }

#define MDB_MDBDEFINES___C__DISPLAYCLASS725_0__CTOR_OFFSET UNITYSDK_OFFSET(0x836F4B0)
#define MDB_MDBDEFINES___C__DISPLAYCLASS725_0__MDB_LOAD_MDBCTXSTATE_COLLIDERS_B__0_OFFSET UNITYSDK_OFFSET(0x836F4C0)
#define MDB_MDBDEFINES___C__DISPLAYCLASS725_0__MDB_LOAD_MDBCTXSTATE_COLLIDERS_B__1_OFFSET UNITYSDK_OFFSET(0x836F940)

namespace Mdb
{
	inline static constexpr unsigned int MdbDefines___c__DisplayClass725_0_TypeDefinitionIndex = 45787;

	class MdbDefines___c__DisplayClass725_0 : public ::System::Object
	{
	public:
		::Mdb::MdbIoTxt* IoTxt; // 0x10
		::Mdb::FMdbCtxState* CtxState; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS725_0__CTOR_OFFSET))(this);
		}

		::System::Void _MDB_Load_MdbCtxState_Colliders_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS725_0__MDB_LOAD_MDBCTXSTATE_COLLIDERS_B__0_OFFSET))(this);
		}

		::System::Void _MDB_Load_MdbCtxState_Colliders_b__1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS725_0__MDB_LOAD_MDBCTXSTATE_COLLIDERS_B__1_OFFSET))(this);
		}
	};
}
