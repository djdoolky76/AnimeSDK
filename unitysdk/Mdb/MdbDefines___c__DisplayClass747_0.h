#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Mdb { class MdbIoTxt; }
namespace Mdb { class UMdbCtxCloth; }

#define MDB_MDBDEFINES___C__DISPLAYCLASS747_0__CTOR_OFFSET UNITYSDK_OFFSET(0x8373E90)
#define MDB_MDBDEFINES___C__DISPLAYCLASS747_0__MDB_SAVE_MDBASSET_CLOTHPRESET_B__0_OFFSET UNITYSDK_OFFSET(0x8373EA0)

namespace Mdb
{
	inline static constexpr unsigned int MdbDefines___c__DisplayClass747_0_TypeDefinitionIndex = 45805;

	class MdbDefines___c__DisplayClass747_0 : public ::System::Object
	{
	public:
		::Mdb::UMdbCtxCloth* CtxCloth; // 0x10
		::Mdb::MdbIoTxt* IoTxt; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS747_0__CTOR_OFFSET))(this);
		}

		::System::Void _MDB_Save_MdbAsset_clothpreset_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS747_0__MDB_SAVE_MDBASSET_CLOTHPRESET_B__0_OFFSET))(this);
		}
	};
}
