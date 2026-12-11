#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Mdb { class MdbIoTxt; }
namespace Mdb { class UMdbCtxHuman; }
namespace System { class String; }

#define MDB_MDBDEFINES___C__DISPLAYCLASS687_0__CTOR_OFFSET UNITYSDK_OFFSET(0x8345680)
#define MDB_MDBDEFINES___C__DISPLAYCLASS687_0__MDB_LOAD_MDBASSET_HUMAN_B__0_OFFSET UNITYSDK_OFFSET(0x835ADE0)

namespace Mdb
{
	inline static constexpr unsigned int MdbDefines___c__DisplayClass687_0_TypeDefinitionIndex = 45745;

	class MdbDefines___c__DisplayClass687_0 : public ::System::Object
	{
	public:
		::Mdb::MdbIoTxt* IoTxt; // 0x10
		::Mdb::UMdbCtxHuman* CtxHuman; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS687_0__CTOR_OFFSET))(this);
		}

		::System::Void _MDB_Load_MdbAsset_human_b__0(::System::String* B76A5D9DB014AF64)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS687_0__MDB_LOAD_MDBASSET_HUMAN_B__0_OFFSET))(this, B76A5D9DB014AF64);
		}
	};
}
