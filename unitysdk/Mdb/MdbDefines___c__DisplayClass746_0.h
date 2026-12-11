#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Mdb/MdbDefines_MDB_UnitType.h"
#include "unitysdk/System/Object.h"

namespace Mdb { class MdbIoTxt; }
namespace Mdb { class UMdbCtxCloth; }

#define MDB_MDBDEFINES___C__DISPLAYCLASS746_0__CTOR_OFFSET UNITYSDK_OFFSET(0x8373D70)
#define MDB_MDBDEFINES___C__DISPLAYCLASS746_0__MDB_SAVE_MDBASSET_CLOTH_B__0_OFFSET UNITYSDK_OFFSET(0x8373D80)

namespace Mdb
{
	inline static constexpr unsigned int MdbDefines___c__DisplayClass746_0_TypeDefinitionIndex = 45804;

	class MdbDefines___c__DisplayClass746_0 : public ::System::Object
	{
	public:
		::Mdb::MdbIoTxt* IoTxt; // 0x10
		::Mdb::UMdbCtxCloth* CtxCloth; // 0x18
		::Mdb::MdbDefines_MDB_UnitType UnitType; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS746_0__CTOR_OFFSET))(this);
		}

		::System::Void _MDB_Save_MdbAsset_cloth_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS746_0__MDB_SAVE_MDBASSET_CLOTH_B__0_OFFSET))(this);
		}
	};
}
