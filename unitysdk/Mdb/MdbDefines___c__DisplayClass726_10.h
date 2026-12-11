#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Mdb { class FMdbCtxCstSetState; }
namespace System { class String; }

#define MDB_MDBDEFINES___C__DISPLAYCLASS726_10__CTOR_OFFSET UNITYSDK_OFFSET(0x8371400)
#define MDB_MDBDEFINES___C__DISPLAYCLASS726_10__MDB_LOAD_MDBCTXSTATE_CURVES_B__9_OFFSET UNITYSDK_OFFSET(0x8371410)

namespace Mdb
{
	inline static constexpr unsigned int MdbDefines___c__DisplayClass726_10_TypeDefinitionIndex = 45791;

	class MdbDefines___c__DisplayClass726_10 : public ::System::Object
	{
	public:
		::Mdb::FMdbCtxCstSetState* CtxCstState; // 0x10
		::System::Object* CS___8__locals10; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS726_10__CTOR_OFFSET))(this);
		}

		::System::Void _MDB_Load_MdbCtxState_Curves_b__9(::System::String* AA3FB13B727FE6ED)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS726_10__MDB_LOAD_MDBCTXSTATE_CURVES_B__9_OFFSET))(this, AA3FB13B727FE6ED);
		}
	};
}
