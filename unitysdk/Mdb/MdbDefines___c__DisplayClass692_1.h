#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Mdb { class FMdbCtxChain; }
namespace System { class String; }

#define MDB_MDBDEFINES___C__DISPLAYCLASS692_1__CTOR_OFFSET UNITYSDK_OFFSET(0x835CD40)
#define MDB_MDBDEFINES___C__DISPLAYCLASS692_1__MDB_LOAD_MDBCTXCLOTH_CHAINS_B__2_OFFSET UNITYSDK_OFFSET(0x835CD50)

namespace Mdb
{
	inline static constexpr unsigned int MdbDefines___c__DisplayClass692_1_TypeDefinitionIndex = 45752;

	class MdbDefines___c__DisplayClass692_1 : public ::System::Object
	{
	public:
		::Mdb::FMdbCtxChain* CtxChain; // 0x10
		::System::Object* CS___8__locals1; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS692_1__CTOR_OFFSET))(this);
		}

		::System::Void _MDB_Load_MdbCtxCloth_Chains_b__2(::System::String* E2293FA90182532E)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS692_1__MDB_LOAD_MDBCTXCLOTH_CHAINS_B__2_OFFSET))(this, E2293FA90182532E);
		}
	};
}
