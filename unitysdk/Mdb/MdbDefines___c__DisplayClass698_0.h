#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Mdb { class FMdbCtxCapsuleCollider; }
namespace Mdb { class MdbIoTxt; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MDB_MDBDEFINES___C__DISPLAYCLASS698_0__CTOR_OFFSET UNITYSDK_OFFSET(0x8342EB0)
#define MDB_MDBDEFINES___C__DISPLAYCLASS698_0__MDB_LOAD_MDBCTXCAPSULECOLLIDERS_B__0_OFFSET UNITYSDK_OFFSET(0x835E2B0)

namespace Mdb
{
	inline static constexpr unsigned int MdbDefines___c__DisplayClass698_0_TypeDefinitionIndex = 45757;

	class MdbDefines___c__DisplayClass698_0 : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::Mdb::FMdbCtxCapsuleCollider*>* CapsuleColliders; // 0x10
		::Mdb::MdbIoTxt* IoTxt; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS698_0__CTOR_OFFSET))(this);
		}

		::System::Void _MDB_Load_MdbCtxCapsuleColliders_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS698_0__MDB_LOAD_MDBCTXCAPSULECOLLIDERS_B__0_OFFSET))(this);
		}
	};
}
