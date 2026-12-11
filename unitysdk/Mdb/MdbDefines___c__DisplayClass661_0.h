#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Mdb { class FMdbCtxVirtBoneSet; }
namespace Mdb { class MdbIoTxt; }

#define MDB_MDBDEFINES___C__DISPLAYCLASS661_0__CTOR_OFFSET UNITYSDK_OFFSET(0x832DDD0)
#define MDB_MDBDEFINES___C__DISPLAYCLASS661_0__MDB_LOAD_MDBCTXCLOTH_VIRTBONESET_B__0_OFFSET UNITYSDK_OFFSET(0x8358890)

namespace Mdb
{
	inline static constexpr unsigned int MdbDefines___c__DisplayClass661_0_TypeDefinitionIndex = 45719;

	class MdbDefines___c__DisplayClass661_0 : public ::System::Object
	{
	public:
		::Mdb::FMdbCtxVirtBoneSet* CtxVirtBoneSet; // 0x10
		::Mdb::MdbIoTxt* IoTxt; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS661_0__CTOR_OFFSET))(this);
		}

		::System::Void _MDB_Load_MdbCtxCloth_VirtBoneSet_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS661_0__MDB_LOAD_MDBCTXCLOTH_VIRTBONESET_B__0_OFFSET))(this);
		}
	};
}
