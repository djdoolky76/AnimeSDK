#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Mdb { class MdbIoTxt; }
namespace Mdb { class UMdbCtxCloth; }
namespace Mdb { class UMdbCtxStateSet; }
namespace System { class String; }

#define MDB_MDBDEFINES___C__DISPLAYCLASS673_0__CTOR_OFFSET UNITYSDK_OFFSET(0x833B750)
#define MDB_MDBDEFINES___C__DISPLAYCLASS673_0__MDB_LOAD_MDBASSET_STATESET_BUFFER_B__0_OFFSET UNITYSDK_OFFSET(0x835A390)

namespace Mdb
{
	inline static constexpr unsigned int MdbDefines___c__DisplayClass673_0_TypeDefinitionIndex = 45732;

	class MdbDefines___c__DisplayClass673_0 : public ::System::Object
	{
	public:
		::Mdb::UMdbCtxStateSet* CtxStateSet; // 0x10
		::Mdb::MdbIoTxt* IoTxt; // 0x18
		::Mdb::UMdbCtxCloth* CtxCloth; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS673_0__CTOR_OFFSET))(this);
		}

		::System::Void _MDB_Load_MdbAsset_stateset_Buffer_b__0(::System::String* B76A5D9DB014AF64)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS673_0__MDB_LOAD_MDBASSET_STATESET_BUFFER_B__0_OFFSET))(this, B76A5D9DB014AF64);
		}
	};
}
