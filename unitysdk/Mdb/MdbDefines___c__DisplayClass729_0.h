#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Mdb { class FMdbCtxState; }
namespace Mdb { class MdbIoTxt; }
namespace Mdb { class UMdbCtxCloth; }
namespace System { class String; }

#define MDB_MDBDEFINES___C__DISPLAYCLASS729_0__CTOR_OFFSET UNITYSDK_OFFSET(0x8372EF0)
#define MDB_MDBDEFINES___C__DISPLAYCLASS729_0__MDB_LOADDATA_MDBCLOTHSTATE_B__0_OFFSET UNITYSDK_OFFSET(0x8372F00)

namespace Mdb
{
	inline static constexpr unsigned int MdbDefines___c__DisplayClass729_0_TypeDefinitionIndex = 45801;

	class MdbDefines___c__DisplayClass729_0 : public ::System::Object
	{
	public:
		::Mdb::MdbIoTxt* IoTxt; // 0x10
		::Mdb::FMdbCtxState* CtxState; // 0x18
		::Mdb::UMdbCtxCloth* CtxCloth; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS729_0__CTOR_OFFSET))(this);
		}

		::System::Void _MDB_LoadData_MdbClothState_b__0(::System::String* E2C018F1686146E5)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS729_0__MDB_LOADDATA_MDBCLOTHSTATE_B__0_OFFSET))(this, E2C018F1686146E5);
		}
	};
}
