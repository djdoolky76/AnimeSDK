#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Mdb { class FMdbCtxTransiteState; }

#define MDB_MDBDEFINES___C__DISPLAYCLASS723_2__CTOR_OFFSET UNITYSDK_OFFSET(0x836B550)
#define MDB_MDBDEFINES___C__DISPLAYCLASS723_2__MDB_LOAD_MDBCTXSTATE_TRANSITESTATE_B__2_OFFSET UNITYSDK_OFFSET(0x836B730)

namespace Mdb
{
	inline static constexpr unsigned int MdbDefines___c__DisplayClass723_2_TypeDefinitionIndex = 45782;

	class MdbDefines___c__DisplayClass723_2 : public ::System::Object
	{
	public:
		::System::Object* CS___8__locals2; // 0x10
		::Mdb::FMdbCtxTransiteState* CtxTransiteState; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS723_2__CTOR_OFFSET))(this);
		}

		::System::Void _MDB_Load_MdbCtxState_TransiteState_b__2()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS723_2__MDB_LOAD_MDBCTXSTATE_TRANSITESTATE_B__2_OFFSET))(this);
		}
	};
}
