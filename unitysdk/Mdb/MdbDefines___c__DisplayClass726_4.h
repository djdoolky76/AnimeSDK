#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Mdb { class FMdbCtxCstSetState; }
namespace System { class String; }

#define MDB_MDBDEFINES___C__DISPLAYCLASS726_4__CTOR_OFFSET UNITYSDK_OFFSET(0x8371B80)
#define MDB_MDBDEFINES___C__DISPLAYCLASS726_4__MDB_LOAD_MDBCTXSTATE_CURVES_B__3_OFFSET UNITYSDK_OFFSET(0x8371B90)

namespace Mdb
{
	inline static constexpr unsigned int MdbDefines___c__DisplayClass726_4_TypeDefinitionIndex = 45794;

	class MdbDefines___c__DisplayClass726_4 : public ::System::Object
	{
	public:
		::System::Object* CS___8__locals4; // 0x10
		::Mdb::FMdbCtxCstSetState* CtxCstState; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS726_4__CTOR_OFFSET))(this);
		}

		::System::Void _MDB_Load_MdbCtxState_Curves_b__3(::System::String* AA3FB13B727FE6ED)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS726_4__MDB_LOAD_MDBCTXSTATE_CURVES_B__3_OFFSET))(this, AA3FB13B727FE6ED);
		}
	};
}
