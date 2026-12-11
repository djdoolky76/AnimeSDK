#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Mdb { class MdbIoTxt; }
namespace Mdb { class UMdbCtxCloth; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define MDB_MDBDEFINES___C__DISPLAYCLASS692_0__CTOR_OFFSET UNITYSDK_OFFSET(0x8339B00)
#define MDB_MDBDEFINES___C__DISPLAYCLASS692_0__MDB_LOAD_MDBCTXCLOTH_CHAINS_B__0_OFFSET UNITYSDK_OFFSET(0x835C6F0)
#define MDB_MDBDEFINES___C__DISPLAYCLASS692_0__MDB_LOAD_MDBCTXCLOTH_CHAINS_B__1_OFFSET UNITYSDK_OFFSET(0x835CA70)

namespace Mdb
{
	inline static constexpr unsigned int MdbDefines___c__DisplayClass692_0_TypeDefinitionIndex = 45751;

	class MdbDefines___c__DisplayClass692_0 : public ::System::Object
	{
	public:
		::System::Action_1<::System::String*>* __9__1; // 0x10
		::Mdb::UMdbCtxCloth* CtxCloth; // 0x18
		::Mdb::MdbIoTxt* IoTxt; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS692_0__CTOR_OFFSET))(this);
		}

		::System::Void _MDB_Load_MdbCtxCloth_Chains_b__0(::System::String* AB645CAB41044C55)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS692_0__MDB_LOAD_MDBCTXCLOTH_CHAINS_B__0_OFFSET))(this, AB645CAB41044C55);
		}

		::System::Void _MDB_Load_MdbCtxCloth_Chains_b__1(::System::String* B76A5D9DB014AF64)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS692_0__MDB_LOAD_MDBCTXCLOTH_CHAINS_B__1_OFFSET))(this, B76A5D9DB014AF64);
		}
	};
}
