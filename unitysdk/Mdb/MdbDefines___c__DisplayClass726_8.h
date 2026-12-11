#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Mdb { class FMdbCtxCstSetState; }
namespace System { class String; }

#define MDB_MDBDEFINES___C__DISPLAYCLASS726_8__CTOR_OFFSET UNITYSDK_OFFSET(0x83725C0)
#define MDB_MDBDEFINES___C__DISPLAYCLASS726_8__MDB_LOAD_MDBCTXSTATE_CURVES_B__7_OFFSET UNITYSDK_OFFSET(0x83725D0)

namespace Mdb
{
	inline static constexpr unsigned int MdbDefines___c__DisplayClass726_8_TypeDefinitionIndex = 45798;

	class MdbDefines___c__DisplayClass726_8 : public ::System::Object
	{
	public:
		::System::Object* CS___8__locals8; // 0x10
		::Mdb::FMdbCtxCstSetState* CtxCstState; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS726_8__CTOR_OFFSET))(this);
		}

		::System::Void _MDB_Load_MdbCtxState_Curves_b__7(::System::String* AA3FB13B727FE6ED)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS726_8__MDB_LOAD_MDBCTXSTATE_CURVES_B__7_OFFSET))(this, AA3FB13B727FE6ED);
		}
	};
}
