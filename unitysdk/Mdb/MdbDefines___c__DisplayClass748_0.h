#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Mdb/MdbDefines_MDB_UnitType.h"
#include "unitysdk/System/Object.h"

namespace Mdb { class MdbIoTxt; }
namespace Mdb { class UMdbCtxStateSet; }

#define MDB_MDBDEFINES___C__DISPLAYCLASS748_0__CTOR_OFFSET UNITYSDK_OFFSET(0x8373EE0)
#define MDB_MDBDEFINES___C__DISPLAYCLASS748_0__MDB_SAVE_MDBASSET_STATESET_B__0_OFFSET UNITYSDK_OFFSET(0x8373EF0)

namespace Mdb
{
	inline static constexpr unsigned int MdbDefines___c__DisplayClass748_0_TypeDefinitionIndex = 45806;

	class MdbDefines___c__DisplayClass748_0 : public ::System::Object
	{
	public:
		::Mdb::UMdbCtxStateSet* CtxStateSet; // 0x10
		::Mdb::MdbIoTxt* IoTxt; // 0x18
		::Mdb::MdbDefines_MDB_UnitType UnitType; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS748_0__CTOR_OFFSET))(this);
		}

		::System::Void _MDB_Save_MdbAsset_stateset_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS748_0__MDB_SAVE_MDBASSET_STATESET_B__0_OFFSET))(this);
		}
	};
}
