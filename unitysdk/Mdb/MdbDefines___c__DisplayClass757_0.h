#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Mdb { class MdbIoTxt; }
namespace Mdb { class UMdbCtxHuman; }

#define MDB_MDBDEFINES___C__DISPLAYCLASS757_0__CTOR_OFFSET UNITYSDK_OFFSET(0x8374780)
#define MDB_MDBDEFINES___C__DISPLAYCLASS757_0__MDB_SAVE_MDBASSET_HUMAN_B__0_OFFSET UNITYSDK_OFFSET(0x8374790)

namespace Mdb
{
	inline static constexpr unsigned int MdbDefines___c__DisplayClass757_0_TypeDefinitionIndex = 45812;

	class MdbDefines___c__DisplayClass757_0 : public ::System::Object
	{
	public:
		::Mdb::UMdbCtxHuman* CtxHuman; // 0x10
		::Mdb::MdbIoTxt* IoTxt; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS757_0__CTOR_OFFSET))(this);
		}

		::System::Void _MDB_Save_MdbAsset_human_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS757_0__MDB_SAVE_MDBASSET_HUMAN_B__0_OFFSET))(this);
		}
	};
}
