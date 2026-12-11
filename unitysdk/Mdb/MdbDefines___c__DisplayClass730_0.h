#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Mdb { class MdbIoTxt; }
namespace Mdb { class UMdbCtxCloth; }
namespace Mdb { class UMdbCtxStateSet; }
namespace System { class String; }

#define MDB_MDBDEFINES___C__DISPLAYCLASS730_0__CTOR_OFFSET UNITYSDK_OFFSET(0x83730F0)
#define MDB_MDBDEFINES___C__DISPLAYCLASS730_0__MDB_LOADDATA_MDBASSET_STATESET_B__0_OFFSET UNITYSDK_OFFSET(0x8373100)

namespace Mdb
{
	inline static constexpr unsigned int MdbDefines___c__DisplayClass730_0_TypeDefinitionIndex = 45802;

	class MdbDefines___c__DisplayClass730_0 : public ::System::Object
	{
	public:
		::Mdb::MdbIoTxt* IoTxt; // 0x10
		::Mdb::UMdbCtxCloth* CtxCloth; // 0x18
		::Mdb::UMdbCtxStateSet* CtxStateSet; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS730_0__CTOR_OFFSET))(this);
		}

		::System::Void _MDB_LoadData_MdbAsset_stateset_b__0(::System::String* AD6A0692460D21A4)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS730_0__MDB_LOADDATA_MDBASSET_STATESET_B__0_OFFSET))(this, AD6A0692460D21A4);
		}
	};
}
