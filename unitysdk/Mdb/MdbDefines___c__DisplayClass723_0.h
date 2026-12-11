#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Mdb { class FMdbCtxState; }
namespace Mdb { class MdbIoTxt; }
namespace System { class String; }

#define MDB_MDBDEFINES___C__DISPLAYCLASS723_0__CTOR_OFFSET UNITYSDK_OFFSET(0x836AC40)
#define MDB_MDBDEFINES___C__DISPLAYCLASS723_0__MDB_LOAD_MDBCTXSTATE_TRANSITESTATE_B__0_OFFSET UNITYSDK_OFFSET(0x836AC50)

namespace Mdb
{
	inline static constexpr unsigned int MdbDefines___c__DisplayClass723_0_TypeDefinitionIndex = 45780;

	class MdbDefines___c__DisplayClass723_0 : public ::System::Object
	{
	public:
		::Mdb::FMdbCtxState* CtxState; // 0x10
		::Mdb::MdbIoTxt* IoTxt; // 0x18
		::System::String* EncodeDecodeStr; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS723_0__CTOR_OFFSET))(this);
		}

		::System::Void _MDB_Load_MdbCtxState_TransiteState_b__0(::System::String* E61DD2B29A2D269F)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS723_0__MDB_LOAD_MDBCTXSTATE_TRANSITESTATE_B__0_OFFSET))(this, E61DD2B29A2D269F);
		}
	};
}
