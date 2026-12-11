#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Mdb { class FMdbCtxCompoundCollider; }
namespace Mdb { class MdbIoTxt; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MDB_MDBDEFINES___C__DISPLAYCLASS699_0__CTOR_OFFSET UNITYSDK_OFFSET(0x833A2F0)
#define MDB_MDBDEFINES___C__DISPLAYCLASS699_0__MDB_LOAD_MDBCTXCOMPOUNDCOLLIDERS_B__0_OFFSET UNITYSDK_OFFSET(0x835E910)

namespace Mdb
{
	inline static constexpr unsigned int MdbDefines___c__DisplayClass699_0_TypeDefinitionIndex = 45758;

	class MdbDefines___c__DisplayClass699_0 : public ::System::Object
	{
	public:
		::Mdb::MdbIoTxt* IoTxt; // 0x10
		::System::Collections::Generic::List_1<::Mdb::FMdbCtxCompoundCollider*>* CompoundColliders; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS699_0__CTOR_OFFSET))(this);
		}

		::System::Void _MDB_Load_MdbCtxCompoundColliders_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS699_0__MDB_LOAD_MDBCTXCOMPOUNDCOLLIDERS_B__0_OFFSET))(this);
		}
	};
}
