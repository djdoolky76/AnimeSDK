#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Mdb/MdbDefines_MDB_UnitType.h"
#include "unitysdk/System/Object.h"

namespace Mdb { class MdbIoTxt; }
namespace Mdb { class UMdbCtxColPreset; }

#define MDB_MDBDEFINES___C__DISPLAYCLASS751_0__CTOR_OFFSET UNITYSDK_OFFSET(0x8374140)
#define MDB_MDBDEFINES___C__DISPLAYCLASS751_0__MDB_SAVE_MDBASSET_COLPRESET_B__0_OFFSET UNITYSDK_OFFSET(0x8374150)

namespace Mdb
{
	inline static constexpr unsigned int MdbDefines___c__DisplayClass751_0_TypeDefinitionIndex = 45808;

	class MdbDefines___c__DisplayClass751_0 : public ::System::Object
	{
	public:
		::Mdb::UMdbCtxColPreset* CtxColPreset; // 0x10
		::Mdb::MdbIoTxt* IoTxt; // 0x18
		::Mdb::MdbDefines_MDB_UnitType UnitType; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS751_0__CTOR_OFFSET))(this);
		}

		::System::Void _MDB_Save_MdbAsset_colpreset_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS751_0__MDB_SAVE_MDBASSET_COLPRESET_B__0_OFFSET))(this);
		}
	};
}
