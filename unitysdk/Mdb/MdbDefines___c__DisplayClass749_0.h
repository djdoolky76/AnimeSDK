#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Mdb { class MdbIoTxt; }
namespace Mdb { class UMdbCtxStateSet; }

#define MDB_MDBDEFINES___C__DISPLAYCLASS749_0__CTOR_OFFSET UNITYSDK_OFFSET(0x83740D0)
#define MDB_MDBDEFINES___C__DISPLAYCLASS749_0__MDB_SAVE_MDBASSET_STATEPRESET_B__0_OFFSET UNITYSDK_OFFSET(0x83740E0)

namespace Mdb
{
	inline static constexpr unsigned int MdbDefines___c__DisplayClass749_0_TypeDefinitionIndex = 45807;

	class MdbDefines___c__DisplayClass749_0 : public ::System::Object
	{
	public:
		::Mdb::MdbIoTxt* IoTxt; // 0x10
		::Mdb::UMdbCtxStateSet* CtxStateSet; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS749_0__CTOR_OFFSET))(this);
		}

		::System::Void _MDB_Save_MdbAsset_statepreset_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS749_0__MDB_SAVE_MDBASSET_STATEPRESET_B__0_OFFSET))(this);
		}
	};
}
