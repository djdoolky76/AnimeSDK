#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Mdb { class FMdbCtxCstSetState; }
namespace System { class String; }

#define MDB_MDBDEFINES___C__DISPLAYCLASS726_5__CTOR_OFFSET UNITYSDK_OFFSET(0x8371E10)
#define MDB_MDBDEFINES___C__DISPLAYCLASS726_5__MDB_LOAD_MDBCTXSTATE_CURVES_B__4_OFFSET UNITYSDK_OFFSET(0x8371E20)

namespace Mdb
{
	inline static constexpr unsigned int MdbDefines___c__DisplayClass726_5_TypeDefinitionIndex = 45795;

	class MdbDefines___c__DisplayClass726_5 : public ::System::Object
	{
	public:
		::Mdb::FMdbCtxCstSetState* CtxCstState; // 0x10
		::System::Object* CS___8__locals5; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS726_5__CTOR_OFFSET))(this);
		}

		::System::Void _MDB_Load_MdbCtxState_Curves_b__4(::System::String* AA3FB13B727FE6ED)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS726_5__MDB_LOAD_MDBCTXSTATE_CURVES_B__4_OFFSET))(this, AA3FB13B727FE6ED);
		}
	};
}
