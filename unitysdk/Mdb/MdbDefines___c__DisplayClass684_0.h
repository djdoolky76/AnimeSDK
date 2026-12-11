#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Mdb { class MdbIoTxt; }
namespace Mdb { class UMdbCtxCloth; }
namespace System { class String; }

#define MDB_MDBDEFINES___C__DISPLAYCLASS684_0__CTOR_OFFSET UNITYSDK_OFFSET(0x8322150)
#define MDB_MDBDEFINES___C__DISPLAYCLASS684_0__MDB_LOAD_MDBASSET_CLOTHPRESET_B__0_OFFSET UNITYSDK_OFFSET(0x835AC50)

namespace Mdb
{
	inline static constexpr unsigned int MdbDefines___c__DisplayClass684_0_TypeDefinitionIndex = 45742;

	class MdbDefines___c__DisplayClass684_0 : public ::System::Object
	{
	public:
		::Mdb::UMdbCtxCloth* CtxCloth; // 0x10
		::Mdb::MdbIoTxt* IoTxt; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS684_0__CTOR_OFFSET))(this);
		}

		::System::Void _MDB_Load_MdbAsset_clothpreset_b__0(::System::String* B76A5D9DB014AF64)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS684_0__MDB_LOAD_MDBASSET_CLOTHPRESET_B__0_OFFSET))(this, B76A5D9DB014AF64);
		}
	};
}
