#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Mdb { class MdbIoTxt; }
namespace Mdb { class UMdbCtxStateSet; }
namespace System { class String; }

#define MDB_MDBDEFINES___C__DISPLAYCLASS686_0__CTOR_OFFSET UNITYSDK_OFFSET(0x83366A0)
#define MDB_MDBDEFINES___C__DISPLAYCLASS686_0__MDB_LOAD_MDBASSET_STATEPRESET_B__0_OFFSET UNITYSDK_OFFSET(0x835AD60)

namespace Mdb
{
	inline static constexpr unsigned int MdbDefines___c__DisplayClass686_0_TypeDefinitionIndex = 45744;

	class MdbDefines___c__DisplayClass686_0 : public ::System::Object
	{
	public:
		::Mdb::UMdbCtxStateSet* CtxStateSet; // 0x10
		::Mdb::MdbIoTxt* IoTxt; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS686_0__CTOR_OFFSET))(this);
		}

		::System::Void _MDB_Load_MdbAsset_statepreset_b__0(::System::String* B76A5D9DB014AF64)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS686_0__MDB_LOAD_MDBASSET_STATEPRESET_B__0_OFFSET))(this, B76A5D9DB014AF64);
		}
	};
}
