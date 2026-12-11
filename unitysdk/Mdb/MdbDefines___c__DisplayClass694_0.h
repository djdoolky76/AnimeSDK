#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Mdb { class FMdbCtxCstConfig; }
namespace System { class String; }

#define MDB_MDBDEFINES___C__DISPLAYCLASS694_0__CTOR_OFFSET UNITYSDK_OFFSET(0x8306F10)
#define MDB_MDBDEFINES___C__DISPLAYCLASS694_0__MDB_LOAD_MDBCTXCLOTH_CSTCONFIG_B__0_OFFSET UNITYSDK_OFFSET(0x835D5A0)

namespace Mdb
{
	inline static constexpr unsigned int MdbDefines___c__DisplayClass694_0_TypeDefinitionIndex = 45754;

	class MdbDefines___c__DisplayClass694_0 : public ::System::Object
	{
	public:
		::Mdb::FMdbCtxCstConfig* CtxCstConfig; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS694_0__CTOR_OFFSET))(this);
		}

		::System::Void _MDB_Load_MdbCtxCloth_CstConfig_b__0(::System::String* FC223B15615B4328)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS694_0__MDB_LOAD_MDBCTXCLOTH_CSTCONFIG_B__0_OFFSET))(this, FC223B15615B4328);
		}
	};
}
