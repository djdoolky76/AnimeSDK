#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Mdb/MdbDefines_MDB_UnitType.h"
#include "unitysdk/System/Object.h"

namespace Mdb { class MdbIoTxt; }
namespace Mdb { class UMdbCtxHuman; }

#define MDB_MDBDEFINES___C__DISPLAYCLASS754_0__CTOR_OFFSET UNITYSDK_OFFSET(0x83742C0)
#define MDB_MDBDEFINES___C__DISPLAYCLASS754_0__MDB_SAVE_MDBASSET_HUMAN_B__0_OFFSET UNITYSDK_OFFSET(0x83742D0)

namespace Mdb
{
	inline static constexpr unsigned int MdbDefines___c__DisplayClass754_0_TypeDefinitionIndex = 45809;

	class MdbDefines___c__DisplayClass754_0 : public ::System::Object
	{
	public:
		::Mdb::MdbIoTxt* IoTxt; // 0x10
		::Mdb::UMdbCtxHuman* CtxHuman; // 0x18
		::Mdb::MdbDefines_MDB_UnitType UnitType; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS754_0__CTOR_OFFSET))(this);
		}

		::System::Void _MDB_Save_MdbAsset_human_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS754_0__MDB_SAVE_MDBASSET_HUMAN_B__0_OFFSET))(this);
		}
	};
}
