#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Mdb { class FMdbCtxWind; }
namespace Mdb { class MdbIoTxt; }
namespace System { class String; }

#define MDB_MDBDEFINES___C__DISPLAYCLASS657_0__CTOR_OFFSET UNITYSDK_OFFSET(0x82FFB60)
#define MDB_MDBDEFINES___C__DISPLAYCLASS657_0__MDB_LOAD_MDBCTXWIND_B__0_OFFSET UNITYSDK_OFFSET(0x834FC30)

namespace Mdb
{
	inline static constexpr unsigned int MdbDefines___c__DisplayClass657_0_TypeDefinitionIndex = 45704;

	class MdbDefines___c__DisplayClass657_0 : public ::System::Object
	{
	public:
		::Mdb::MdbIoTxt* IoTxt; // 0x10
		::Mdb::FMdbCtxWind* CtxWind; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS657_0__CTOR_OFFSET))(this);
		}

		::System::Void _MDB_Load_MdbCtxWind_b__0(::System::String* F2F1AC18868F0DBC)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS657_0__MDB_LOAD_MDBCTXWIND_B__0_OFFSET))(this, F2F1AC18868F0DBC);
		}
	};
}
