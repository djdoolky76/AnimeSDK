#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Mdb { class FMdbCtxTransiteState; }

#define MDB_MDBDEFINES___C__DISPLAYCLASS723_1__CTOR_OFFSET UNITYSDK_OFFSET(0x836B2A0)
#define MDB_MDBDEFINES___C__DISPLAYCLASS723_1__MDB_LOAD_MDBCTXSTATE_TRANSITESTATE_B__1_OFFSET UNITYSDK_OFFSET(0x836B560)

namespace Mdb
{
	inline static constexpr unsigned int MdbDefines___c__DisplayClass723_1_TypeDefinitionIndex = 45781;

	class MdbDefines___c__DisplayClass723_1 : public ::System::Object
	{
	public:
		::System::Object* CS___8__locals1; // 0x10
		::Mdb::FMdbCtxTransiteState* CtxTransiteState; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS723_1__CTOR_OFFSET))(this);
		}

		::System::Void _MDB_Load_MdbCtxState_TransiteState_b__1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS723_1__MDB_LOAD_MDBCTXSTATE_TRANSITESTATE_B__1_OFFSET))(this);
		}
	};
}
